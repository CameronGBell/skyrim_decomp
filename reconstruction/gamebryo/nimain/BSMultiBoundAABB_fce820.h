// Source exposure: mixed (public Fallout 4 sibling; 2013 linker map; pinned image and public declarations, CrashLogger PDB names, community declarations).
// Code origin: original partial layout of the axis-aligned bound.
// BSMultiBoundAABB, BSMultiBoundShape, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyShapeMembers, halfExtents: GUESS(low)
// BSMultiBoundAABB::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include "BSMultiBoundShape.h"
#include "NiPoint3_f23b90.h"
class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    void CopyMembers(BSMultiBoundAABB* target) const;

private:
    std::uint32_t unknown18;
    NiPoint3 center;
    std::uint32_t unknown28;
    NiPoint3 halfExtents;
    std::uint8_t unknown38[8];
};

static_assert(sizeof(BSMultiBoundAABB) == 0x40, "axis-aligned bound size");
