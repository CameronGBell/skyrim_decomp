// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts and community and sibling declarations through hkpSimpleContactConstraintData_b7ded0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xb8c9b0 Functionb8c9b0
// CI hash: 0xb8c9b0 ?Functionb8c9b0@@YAPEAUContactAtom@@PEAU1@HPEA_N@Z
// Adapted bodies: none
// result, size: GUESS(low)
#include "FreeFunction_b8c9b0.h"

// Moves the contacts to an atom with half the room when they, and the extra ones, need no more than that.
// Returns the atom in use and tells when it is a new one.
ContactAtom* Functionb8c9b0(ContactAtom* a_atom, int a_extra, bool* a_moved)
{
    ContactAtom* result = a_atom;
    if ((a_atom->numContactPoints + a_extra) * 2 <= a_atom->numReservedContactPoints) {
        result = Functionb8ca60(a_atom->numReservedContactPoints >> 1, a_atom->numUserDatasForBodyA, a_atom->numUserDatasForBodyB,
                                a_atom->maxNumContactPoints);
        Functionb8cb50(result, a_atom);
        const int size = GetBlockSize(a_atom->sizeOfAllAtoms);
        GetMemoryRouter().heap->BlockFree(a_atom, size);
        *a_moved = true;
    }
    return result;
}
