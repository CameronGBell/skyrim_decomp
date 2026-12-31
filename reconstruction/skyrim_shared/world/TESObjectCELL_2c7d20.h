// Source exposure: mixed (pinned image listing and community declarations, sibling sources, symbol names and RTTI via the included headers).
// Code origin: original reconstruction using the existing declarations cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellMopp, quarters, bodies, unk10: GUESS(low) STANDIN; following unmapped/support/CellMopp_3fa430.h
// CellRoot, CellLoadedData, children, count, GetAt, a_index, root, GetWorld, GetReferenceCenter, kPhysicsContext, Function2c7d20, Function16f000, Function16f200, Function16f330, Function2cc880, g_world, a_center, a_world, a_mopp, a_cell, a_list, a_bytes, world, center, context, mopp, child, unk00, unk120: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/bhkWorld_104a570.h"
#include "../../unmapped/support/CellMopp_3fa430.h"

#include "TESObjectCELL_2bbc80.h"

struct NiPoint3
{
    // Start the reference center at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    float x, y, z;
};

class CellMopp : public NiRefObject_3fa430
{
public:
    CellMopp();  // 0x3fa430
    // Allocate the collision data from the engine heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    void* unk10;
    Quarter_3fa430 quarters[4];
    BodyArray_3fa430 bodies;
};
static_assert(sizeof(CellMopp) == 0xF0, "collision data");

NiRefObject* Function16f330(ExtraDataList* a_list);
bhkWorld* Function2cc880(NiPoint3& a_center, TESObjectCELL* a_cell);


struct CellRoot
{
    std::uint8_t unk00[0x118];
    NiAVObject** children;
    std::uint8_t unk120[4];
    std::uint16_t count;

    // Return a child within the occupied range, or null outside it.
    NiAVObject* GetAt(std::uint16_t a_index) const
    {
        return a_index < count ? children[a_index] : nullptr;
    }
};

struct CellLoadedData
{
    std::uint8_t unk00[8];
    CellRoot* root;
};
