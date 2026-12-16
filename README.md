# Assignment 4 — Polymer Classification and Identification

## Problem statement
Create a menu-style identification program that accepts a polymer name and displays its classification, monomer(s), properties, and engineering applications. The additional task is to identify biodegradable polymers separately.

## Algorithm
1. Store polymer information in a structured collection.
2. Read a polymer name from the user.
3. If the input is `biodegradable`, list biodegradable entries.
4. Otherwise search the collection for the entered name.
5. Display classification, monomers, properties, applications, and biodegradability.
6. Display a not-found message if there is no match.

## Flowchart
```mermaid
flowchart TD
 A([Start]) --> B[Load polymer database]
 B --> C[/Read polymer name/]
 C --> D{Input is biodegradable?}
 D -- Yes --> E[List biodegradable polymers]
 D -- No --> F[Search polymer database]
 F --> G{Found?}
 G -- Yes --> H[Display class, monomers, properties, applications]
 G -- No --> I[Display not-found message]
 E --> J([End])
 H --> J
 I --> J
```

## Polymer data notes
- Polyester is represented here by PET (polyethylene terephthalate); the word “polyester” can refer to other polymer families too.
- Buna-N and Buna-S are synthetic elastomers, so they are labelled as rubbers rather than forcing them into the thermoplastic/thermosetting categories.
- PLA, PHB, PCL, and starch-based material are included as examples for the biodegradable-polymer extension. Biodegradation depends on environmental conditions; PLA in particular generally requires suitable industrial composting conditions.

## Test cases
| Test | Input | Expected result |
|---|---|---|
| 1 | `PVC` | Thermoplastic; vinyl chloride; pipes/cable insulation |
| 2 | `Phenol-formaldehyde resin` | Thermosetting; phenol + formaldehyde; electrical components/laminates |
| 3 | `biodegradable` | Lists PLA, PHB, PCL and starch-based polymer |

Other accepted examples include PMMA, Teflon, Nylon-6, Nylon-6,6, Polyester (PET), Urea-formaldehyde resin, Buna-N and Buna-S.

## Chemistry concept
Polymers are macromolecules made from repeating monomer units. Their structure and cross-linking affect their behaviour. Thermoplastics soften on heating and can be reshaped; thermosets form cross-linked networks and do not remelt like thermoplastics. Elastomers show elastic deformation.

## Conclusion / engineering application
The program provides a small polymer information database for selecting materials. Polymer identification is useful in product design, electrical insulation, automotive components, packaging, and material recycling.
