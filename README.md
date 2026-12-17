# Engineering Chemistry Programming Assignments — C++

These are eight separate beginner-friendly C++ programs based on the uploaded BT-101 assignment sheets. Compile each `.cpp` file separately.

## Compile and run (Windows / MinGW in VS Code)

Open the terminal in the folder containing the file:

```bash
g++ Assignment_1_Water_Hardness.cpp -o assignment1
.\assignment1.exe
```

Replace the source filename and executable name for each assignment. Do not compile all eight files together because each file has its own `main()` function.

---

# Assignment 1 — Water Analysis and Hardness Calculation

**Problem statement:** Calculate total hardness in mg/L (ppm) as CaCO3 using EDTA titration data, classify the water, and calculate temporary/permanent hardness contributions.

**Formula from the assignment sheet:**

Hardness = (V × M × 100000) / S

V = EDTA volume (mL), M = EDTA molarity, S = water sample volume (mL).

**Algorithm**
1. Read sample volume, EDTA volume and EDTA molarity.
2. Validate the inputs.
3. Calculate hardness using the given formula.
4. Display the hardness in mg/L as CaCO3.
5. Classify it as soft, moderately hard, hard or very hard.
6. Read temporary and permanent hardness.
7. Calculate each percentage contribution and display the result.

**Flowchart (text form):** Start → Input V, M, S → Validate → Calculate hardness → Display category → Input temporary and permanent hardness → Calculate percentages → Display → Stop.

**Test cases**
| Test | S (mL) | V (mL) | M (mol/L) | Expected hardness |
|---|---:|---:|---:|---:|
| 1 | 50 | 5 | 0.01 | 100 mg/L |
| 2 | 50 | 10 | 0.01 | 200 mg/L |
| 3 | 100 | 5 | 0.01 | 50 mg/L |

**Chemistry concept:** EDTA forms stable complexes with calcium and magnesium ions. The EDTA consumed during titration is used to estimate total hardness, reported as CaCO3 equivalent.

**Conclusion / engineering application:** The program helps interpret water-hardness results. Hardness monitoring is important in boilers, cooling systems and water-treatment plants because hard water can cause scale formation.

**Assumption:** The program uses common classroom hardness bands: up to 60 soft, 61–120 moderately hard, 121–180 hard, above 180 very hard (mg/L as CaCO3). The assignment sheet does not specify category limits.

---

# Assignment 2 — Boiler Water Treatment and Softening

**Problem statement:** Estimate theoretical lime and soda requirements and display the working principle and advantages of a selected softening method.

**Calculation basis used in this program:** All hardness inputs are entered as mg/L expressed as CaCO3 equivalents. This basis is necessary because the assignment sheet does not provide a detailed salt-by-salt reaction formula.

Lime requirement as CaCO3 equivalent:
Ca bicarbonate + 2 × Mg bicarbonate + permanent Mg hardness + CO2 + acidity.

Soda requirement as CaCO3 equivalent:
Permanent Ca hardness + permanent Mg hardness.

Conversions:
Ca(OH)2 = lime CaCO3 equivalent × 74/100.
Na2CO3 = soda CaCO3 equivalent × 106/100.

**Algorithm**
1. Read volume of water in litres.
2. Read the six concentration inputs on a CaCO3-equivalent basis.
3. Reject negative concentrations and non-positive volume.
4. Calculate theoretical lime and soda requirements in mg/L.
5. Convert each requirement to grams for the entered water volume.
6. Show the menu for lime-soda, zeolite or ion-exchange process.
7. Display the selected method's working principle and advantages.

**Flowchart (text form):** Start → Input volume and water constituents → Validate → Calculate lime and soda → Convert to total grams → Display quantities → Show treatment-method menu → Read choice → Display method details → Stop.

**Test cases (illustrative):**
| Test | Volume | Ca bicarbonate | Mg bicarbonate | Permanent Ca | Permanent Mg | CO2 | Acidity |
|---|---:|---:|---:|---:|---:|---:|---:|
| 1 | 1000 L | 100 | 50 | 40 | 20 | 10 | 0 |
| 2 | 500 L | 0 | 0 | 100 | 0 | 0 | 0 |
| 3 | 100 L | 20 | 10 | 0 | 10 | 5 | 5 |

For Test 1: lime equivalent = 230 mg/L as CaCO3; lime = 170.20 mg/L Ca(OH)2; soda equivalent = 60 mg/L as CaCO3; soda = 63.60 mg/L Na2CO3. Total quantities are 170.20 g lime and 63.60 g soda for 1000 L.

**Chemistry concept:** Lime (calcium hydroxide) and soda ash (sodium carbonate) help precipitate dissolved calcium and magnesium ions. Zeolite uses ion exchange, while ion-exchange resins remove cations and anions.

**Conclusion / engineering application:** The calculator gives a simplified theoretical estimate for chemical softening. Water softening is important for reducing scale in boilers and industrial water systems.

**Important limitation:** The uploaded sheet does not specify the exact salt forms, reaction equations, units or dosage corrections. This program therefore uses a clearly stated simplified CaCO3-equivalent model. Actual plant design requires the complete water analysis, chemical purity and process corrections.

---

# Assignment 3 — Lubricants and Their Properties

**Problem statement:** Calculate viscosity ratio, estimate viscosity index using supplied ASTM reference values, check flash/fire point order, display cloud/pour points and compare two VI values.

**Formula:** Viscosity ratio = kinematic viscosity at 40°C / kinematic viscosity at 100°C.

For VI up to 100, the program uses:
VI = ((L − U) / (L − H)) × 100

U is the measured kinematic viscosity at 40°C; L and H are reference values from the ASTM D2270 table for the measured viscosity at 100°C. The code also includes a high-VI calculation branch, but the correct reference values must be taken from the applicable standard table.

**Algorithm**
1. Read viscosity at 40°C and 100°C.
2. Read the corresponding L and H table values.
3. Calculate viscosity ratio and VI.
4. Read flash and fire points and check their order.
5. Read and display cloud and pour points.
6. Read two VI values and identify the higher one.

**Flowchart (text form):** Start → Input viscosities and L/H → Validate → Calculate ratio and VI → Input flash/fire points → Compare → Input cloud/pour points → Input two VI values → Compare and display → Stop.

**Test cases (for the ratio and flash/fire checks):**
| Test | v40 (cSt) | v100 (cSt) | Ratio |
|---|---:|---:|---:|
| 1 | 100 | 10 | 10.00 |
| 2 | 68 | 8.5 | 8.00 |
| 3 | 45 | 5 | 9.00 |

Example flash/fire inputs: 210°C and 230°C → fire point is higher. For the VI calculation, use L and H from the correct ASTM D2270 table row; arbitrary L/H values should not be used.

**Chemistry concept:** Viscosity measures resistance to flow. Viscosity index describes how strongly an oil's viscosity changes with temperature. Flash point and fire point relate to ignition behaviour; cloud point and pour point describe low-temperature behaviour.

**Conclusion / engineering application:** Lubricant-property comparison helps select oils for engines, bearings, gears and machines operating over different temperature ranges.

**Important limitation:** The assignment sheet does not include the ASTM D2270 reference table. The program asks the student to enter L and H from the correct table; it does not invent these values.

---

# Assignment 4 — Polymer Classification and Identification

**Problem statement:** Search a polymer database and display its class, monomer(s), properties and applications. Also identify biodegradable polymers.

**Algorithm**
1. Display the menu.
2. Read the user's choice.
3. If searching, read the polymer name.
4. Compare the entered name with the database.
5. If found, display classification, monomer, properties and applications.
6. If biodegradable listing is selected, display biodegradable entries.
7. Otherwise display all entries or an error message.

**Flowchart (text form):** Start → Display menu → Read choice → Search / list biodegradable / list all → Display matching information → Stop.

**Test cases**
| Input choice | Input | Expected result |
|---|---|---|
| 1 | PVC | Thermoplastic; vinyl chloride monomer; uses include pipes and cable insulation |
| 1 | Nylon-6 | Thermoplastic; caprolactam monomer |
| 2 | — | Lists PLA and PHB in this database |

**Chemistry concept:** Polymers are macromolecules made from repeating monomer units. Thermoplastics soften on heating and can be reshaped; thermosetting polymers form cross-linked structures that do not remelt in the same way. Elastomers show elastic behaviour.

**Conclusion / engineering application:** Polymer identification helps engineers select materials for pipes, electrical insulation, components, tyres, packaging and biomedical applications.

**Database note:** PLA and PHB are included as examples of biodegradable polymers. Biodegradation conditions depend on material grade and environment.

---

# Assignment 5 — Periodic Properties and Electronic Configuration

**Problem statement:** Accept an atomic number and display the element symbol, electronic configuration, period, block, valence-electron count and broad classification. Also provide a quick first-20-elements symbol list.

**Algorithm**
1. Read atomic number Z.
2. Check that Z is between 1 and 36.
3. Fill subshells in the Aufbau order used in the program.
4. Apply the common chromium and copper exceptions.
5. Display the electronic configuration.
6. Determine period and block from the occupied subshells.
7. Estimate valence electrons and classify as representative or transition.
8. Display the first 20 element symbols.

**Flowchart (text form):** Start → Input Z → Validate range → Fill orbitals by Aufbau order → Apply Cr/Cu exception → Determine period/block/valence electrons → Display results → Display first 20 symbols → Stop.

**Test cases**
| Atomic number | Element | Expected configuration |
|---:|---|---|
| 6 | Carbon | 1s² 2s² 2p² |
| 11 | Sodium | 1s² 2s² 2p⁶ 3s¹ |
| 24 | Chromium | [Ar] 4s¹ 3d⁵ (program displays full configuration) |

**Chemistry concept:** The Aufbau principle states that electrons occupy lower-energy orbitals before higher-energy orbitals. The block is associated with the type of subshell being filled.

**Conclusion / engineering application:** Electronic configuration helps explain periodic trends, bonding, conductivity, magnetic behaviour and material properties.

**Scope limitation:** This beginner version supports atomic numbers 1–36 and includes the common Cr and Cu exceptions. It is not a complete database for all 118 elements or every known configuration exception. The additional quick-list displays the first 20 element symbols.

---

# Assignment 6 — Wavelength to Frequency Conversion

**Problem statement:** Read wavelength in micrometres and calculate frequency and wavenumber for IR spectroscopy.

**Formulae:**
Frequency: ν = c/λ, where c = 2.99792458 × 10^8 m/s and λ must be in metres.
Wavenumber: ν-bar = 1/λ, where λ must be in centimetres.

For wavelength entered in micrometres:
Frequency (Hz) = 2.99792458 × 10^14 / wavelength (µm).
Wavenumber (cm⁻¹) = 10000 / wavelength (µm).

**Algorithm**
1. Read wavelength in micrometres.
2. Check that it is positive.
3. Convert micrometres to metres.
4. Calculate frequency using c/λ.
5. Calculate wavenumber in cm⁻¹.
6. Display both results.

**Flowchart (text form):** Start → Input wavelength → Validate → Convert units → Calculate frequency and wavenumber → Display → Stop.

**Test cases**
| Wavelength | Frequency (approx.) | Wavenumber |
|---:|---:|---:|
| 2 µm | 1.49896 × 10^14 Hz | 5000 cm⁻¹ |
| 5 µm | 5.99585 × 10^13 Hz | 2000 cm⁻¹ |
| 10 µm | 2.99792 × 10^13 Hz | 1000 cm⁻¹ |

**Chemistry concept:** Frequency and wavelength are inversely proportional for electromagnetic radiation. Wavenumber is commonly used to report IR absorption positions.

**Conclusion / engineering application:** The conversion is useful when interpreting IR spectra and relating absorption bands to molecular vibrations.

---

# Assignment 7 — Beer-Lambert Law Calculator

**Problem statement:** Calculate concentration from absorbance, molar absorptivity and path length.

**Formula:** A = εcl, therefore c = A/(εl).

A = absorbance; ε = molar absorptivity in L mol⁻¹ cm⁻¹; c = concentration in mol/L; l = path length in cm.

**Algorithm**
1. Read absorbance, molar absorptivity and path length.
2. Validate that absorbance is non-negative and ε and l are positive.
3. Calculate c = A/(εl).
4. Display concentration in mol/L.

**Flowchart (text form):** Start → Input A, ε, l → Validate → Calculate concentration → Display → Stop.

**Test cases**
| A | ε (L mol⁻¹ cm⁻¹) | l (cm) | Concentration |
|---:|---:|---:|---:|
| 0.5 | 100 | 1 | 0.005 mol/L |
| 1.0 | 200 | 1 | 0.005 mol/L |
| 0.2 | 100 | 2 | 0.001 mol/L |

**Chemistry concept:** Beer-Lambert law states that absorbance is proportional to concentration and path length under suitable measurement conditions.

**Conclusion / engineering application:** The law is used in UV-visible spectroscopy for quantitative analysis, including concentration measurement in chemical, pharmaceutical and environmental samples.

---

# Assignment 8 — IR Functional Group Identification

**Problem statement:** Read an IR peak value and display the probable functional group from the three reference entries in the assignment sheet.

**Reference values from the sheet:**
- C=O: 1700 cm⁻¹
- O-H: 3200–3600 cm⁻¹
- C-H: 2850–3000 cm⁻¹

**Algorithm**
1. Display the reference groups.
2. Read the observed peak in cm⁻¹.
3. Validate that the value is positive.
4. Compare the peak with the reference ranges.
5. Display the probable functional group or no match.

**Flowchart (text form):** Start → Display reference data → Input peak → Validate → Check C=O range → Check O-H range → Check C-H range → Display result → Stop.

**Test cases**
| Peak (cm⁻¹) | Expected output |
|---:|---|
| 1700 | C=O (carbonyl) |
| 3400 | O-H (hydroxyl) |
| 2920 | C-H |

**Chemistry concept:** Functional groups absorb IR radiation at characteristic wavenumbers because chemical bonds vibrate at characteristic frequencies.

**Conclusion / engineering application:** IR identification is useful in material testing, chemical quality control and identification of unknown compounds.

**Approximation:** The assignment lists C=O at 1700 cm⁻¹ as a single reference value. The program uses 1650–1750 cm⁻¹ as a simple classroom matching window around that value. Real carbonyl ranges vary with the compound and bonding environment.
