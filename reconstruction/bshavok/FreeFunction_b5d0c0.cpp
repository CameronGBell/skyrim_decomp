// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations and CrashLogger PDB names, some of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5d0c0 Functionb5d0c0
// SkipModifiers, a_atom, constraints: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_b5d0c0.h"

// The first atom behind the modifiers that were put in front of it.
inline const hkpConstraintAtom* SkipModifiers(const hkpConstraintAtom* a_atom)
{
    while (a_atom->type >= hkpConstraintAtom::kModifier_SoftContact) {
        a_atom = static_cast<const hkpModifierConstraintAtom*>(a_atom)->child;
    }
    return a_atom;
}

// guess: lists the constraints of an island, without those that stand for contacts.
void Functionb5d0c0(hkpSimulationIsland* a_island, ReferenceListb7aee0* a_list)
{
    for (std::int32_t i = 0; i < a_island->entities._size; i++) {
        const hkSmallArray<hkConstraintInternal>& constraints = a_island->entities._data[i]->constraintsMaster;
        for (std::int32_t j = 0; j < constraints.size; j++) {
            if (SkipModifiers(constraints.data[j].atoms)->type != hkpConstraintAtom::kContact) {
                a_list->Add(constraints.data[j].constraint);
            }
        }
    }
}
