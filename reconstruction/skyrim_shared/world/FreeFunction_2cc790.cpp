// Source exposure: mixed (community declarations via bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the sibling decompilations cited in those shared headers; the Fallout 3 sibling and the Fallout 4 symbol file through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it started from the published draft drafts/sse-steam-1-7-104/2cc790.cpp of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cc790 ClearExteriorGrid
// CI hash: 0x2cc790 ?ClearExteriorGrid@@YAXXZ
// kCellMemoryContext, context, slot: GUESS(low)
#include "FreeFunction_2cc790.h"

#include <cstdint>

#include "bscore/AutoMemContext.h"

namespace
{
// The memory context the cell setup runs under.
constexpr std::uint32_t kCellMemoryContext = 0x6A;
}

// Takes down what the cell setup made for the exterior cells: the helper object, then the physics world in its slot.
void ClearExteriorGrid()
{
    AutoMemContext context(kCellMemoryContext);
    if (g_cellHelper_2cc620) {
        const auto* const slot = static_cast<CellPhysicsWorldSlot_2cc620*>(g_physicsWorldSlot_2cc620);
        g_cellHelper_2cc620->Function3fccc0(slot->world->GetWorld1());
        delete g_cellHelper_2cc620;
        g_cellHelper_2cc620 = nullptr;
    }
    delete g_unk31def48;
    g_unk31def48 = nullptr;
}
