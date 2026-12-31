// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x9a0e60
// 0x9a0e60 Function9a0e60
#include "FreeFunction_9a0e60.h"

// Updates visibility flags on loaded exterior grid cells (or delegates to interior/persistent cells).
std::uint32_t Function9a0e60(Tes_9a0e60* a_tes, const Visitor_9a0e60* a_visitor, Cell_9a0e60* a_filter)
{
    if (g_tes_9a0e60->interiorC0 != nullptr) {
        return Apply_9a1370(a_visitor, g_tes_9a0e60->interiorC0);
    }

    GridCellArray_9a0e60* const grid = a_tes->grid78;
    for (std::uint32_t x = 0; x < grid->size10; ++x) {
        for (std::uint32_t y = 0; y < grid->size10; ++y) {
            Cell_9a0e60* const cell = *grid->GetCell_227120(x, y);
            if (cell != nullptr && cell->state44 == 7) {
                if (a_filter != nullptr) {
                    if (a_filter != cell) {
                        continue;
                    }
                    a_filter = nullptr;
                }
                for (std::uint32_t i = 0; i < 6; ++i) {
                    const std::uint32_t childIdx = g_childIndices_9a0e60[i];
                    CellNode_9a0e60* const root = cell->GetCell3D_2be360();
                    if (root != nullptr && childIdx < root->childCount124) {
                        Child_9a0e60* const child = root->children118[childIdx];
                        if (child != nullptr) {
                            if (a_visitor->flag00) {
                                child->flagsF4 |= 1U;
                            } else {
                                child->flagsF4 &= ~1U;
                            }
                        }
                    }
                }
            }
        }
    }

    if (a_tes->worldSpace148 != nullptr) {
        Cell_9a0e60* const persistent = a_tes->worldSpace148->GetPersistentCell_311640();
        if (persistent != nullptr && persistent->state44 == 7) {
            return Apply_9a1370(a_visitor, persistent);
        }
    }
    return 1;
}
