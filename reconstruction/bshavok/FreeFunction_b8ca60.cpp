// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts and community and sibling declarations through hkpSimpleContactConstraintData_b7ded0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8ca60 Functionb8ca60
// CI hash: 0xb8ca60 ?Functionb8ca60@@YAPEAUContactAtom@@HHHH@Z
// Adapted bodies: none.
#include "FreeFunction_b8ca60.h"

// Allocate the atom with room for the reserved contacts and their user data.
ContactAtom* Functionb8ca60(int a_reserved, int a_userA, int a_userB, int a_limit)
{
    constexpr int kPointSize = 32;
    constexpr int kPropertySize = 32;
    constexpr std::uint16_t kContactAtom = 25;
    const int stride = kPropertySize + (a_userA + a_userB) * 4;
    const int size = (sizeof(ContactAtom) + a_reserved * (stride + kPointSize) + 15) & ~15;
    auto* atom = static_cast<ContactAtom*>(GetMemoryRouter().heap->BlockAlloc(GetBlockSize(size)));
    atom->sizeOfAllAtoms = static_cast<std::uint16_t>(size);
    atom->numReservedContactPoints = static_cast<std::uint16_t>(a_reserved);
    atom->numUserDatasForBodyA = static_cast<std::uint8_t>(a_userA);
    atom->numUserDatasForBodyB = static_cast<std::uint8_t>(a_userB);
    atom->maxNumContactPoints = static_cast<std::uint16_t>(a_limit);
    atom->contactPointPropertiesStriding = static_cast<std::uint8_t>(stride);
    atom->info.Initialize();
    atom->type = kContactAtom;
    atom->numContactPoints = 0;
    return atom;
}
