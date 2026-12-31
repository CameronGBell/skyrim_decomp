// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling hints through the included bsmain/TES_1a4170.h and skyrim_shared/world/TESWaterSystem_52c540.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h and TESWaterSystem_52c540.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a4cc0 TES::Function1a4cc0
// CI hash: 0x1a4cc0 ?Function1a4cc0@TES@@QEAAXI_N0@Z
// Labels: in the header.
// Adapted bodies: none
#include "TES_1a4cc0.h"

namespace
{
    // The layers that are not one child of the cell's node: the land, the portals and the water.
    constexpr std::int32_t kLandLayer = 2;
    constexpr std::int32_t kPortalLayer = 6;
    constexpr std::int32_t kWaterLayer = 11;

    // Says whether the flags of the cell mark it as having water.
    inline bool HasWater(const TESObjectCELL* a_cell)
    {
        return (a_cell->cellFlags >> 1) & 1;
    }

    // Sets or clears the lowest bit of an object's flags, which keeps the object out of view.
    inline void SetAppCulled(std::uint32_t& a_flags, bool a_culled)
    {
        if (a_culled) {
            a_flags |= 1u;
        } else {
            a_flags &= ~1u;
        }
    }

    // Shows or hides the child of the cell's node that belongs to the layer.
    inline void ShowCellNode(TESObjectCELL* a_cell, std::uint32_t a_layer, bool a_show, bool a_updateCell)
    {
        if (NiNode* node = a_cell->GetCell3D()) {
            if (NiAVObject* child = a_layer < node->unk124 ? node->childrenData[a_layer] : nullptr) {
                SetAppCulled(child->unkF4, !a_show);
            }
        }
        if (a_updateCell) {
            a_cell->Function2cacc0(!a_show, a_layer);
        }
    }

    // The interior cell with the given number: -1 is the current one, the others are the buffered ones.
    inline TESObjectCELL* GetInteriorCell(const TES* a_tes, std::int32_t a_index)
    {
        return a_index == -1 ? a_tes->interiorCell : a_tes->interiorBuffer[a_index];
    }

    // Shows or hides one layer of one cell.
    inline void ShowCellLayer(TESObjectCELL* a_cell, std::int32_t a_layer, bool a_show, bool a_updateCell)
    {
        switch (a_layer) {
        case kLandLayer:
            if (a_cell->Function2bcbf0()) {
                a_cell->Function2bcbf0()->Function2aee30();
            }
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
            ShowCellNode(a_cell, a_layer, a_show, a_updateCell);
            break;
        case kPortalLayer:
            if (NiNode* node = a_cell->GetCell3D()) {
                if (NiAVObject* portals = node->GetChild1a6980(kPortalLayer)) {
                    SetAppCulled(portals->unkF4, false);
                    // The portal layer's object is gone through child by child, so it is taken to be a node (a guess).
                    NiNode* portalNode = static_cast<NiNode*>(portals);
                    for (std::uint32_t i = 0; i < portalNode->childrenSize; ++i) {
                        if (NiAVObject* child = portalNode->childrenData[i]) {
                            if (child->name != BSFixedString(kText_17f4130).data) {
                                SetAppCulled(child->unkF4, !a_show);
                            }
                        }
                    }
                }
            }
            break;
        }
    }
}

// 0x1a4cc0 TES::Function1a4cc0
// Records in g_landFlags whether the layer is hidden and shows or hides it in the sky cell and the loaded cells. With a_attachedOnly
// the buffers of cells are left out: only the current interior cell and the cells of the grid are visited.
// NOTE: only the sky cell and the interior cells are told of the change by Function2cacc0; the exterior ones are not.
void TES::Function1a4cc0(std::uint32_t a_layer, bool a_show, bool a_attachedOnly)
{
    if (!a_show) {
        g_landFlags |= 1u << a_layer;
    } else {
        g_landFlags &= ~(1u << a_layer);
    }
    if (a_layer == kWaterLayer) {
        TESObjectCELL* interior = g_TES->interiorCell;
        if (!interior || !HasWater(interior)) {
            SetAppCulled(g_waterSystem21a05e8->Function52c540()->flags, !a_show);
        }
        return;
    }
    if (worldSpace) {
        if (TESObjectCELL* sky = worldSpace->GetSkyCell()) {
            if (NiNode* node = sky->GetCell3D()) {
                if (NiAVObject* child = a_layer < node->unk124 ? node->childrenData[a_layer] : nullptr) {
                    SetAppCulled(child->unkF4, !a_show);
                }
            }
            sky->Function2cacc0(!a_show, a_layer);
        }
    }
    const std::int32_t interiorCount = a_attachedOnly ? 0 : g_unk2077750;
    // The current interior cell first, then the buffered ones.
    for (std::int32_t i = -1; i < interiorCount; ++i) {
        if (TESObjectCELL* cell = GetInteriorCell(this, i)) {
            ShowCellLayer(cell, a_layer, a_show, true);
        }
    }
    if (!a_attachedOnly) {
        for (std::int32_t i = 0; i < static_cast<std::int32_t>(g_unk2077768); ++i) {
            if (TESObjectCELL* cell = exteriorBuffer[i]) {
                ShowCellLayer(cell, a_layer, a_show, false);
            }
        }
    } else {
        for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
            for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
                if (TESObjectCELL* cell = *g_TES->gridCells->Function227120(x, y)) {
                    ShowCellLayer(cell, a_layer, a_show, false);
                }
            }
        }
    }
}
