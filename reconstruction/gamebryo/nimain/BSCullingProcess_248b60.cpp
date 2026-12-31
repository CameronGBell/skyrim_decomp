// Source exposure: mixed (the pinned image, community declarations, CrashLogger PDB names and layouts, New Vegas and Fallout 3 siblings).
// Code origin: reconstructed from the contributor-owned image with adapted sibling helpers declared in header.
// Adapted bodies: NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount (declared in header). gamebryo/nimain/NiPoint3_331c458.h supplies the memberwise NiPoint3 assignment. It cites similar sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x248b60 LocalMapCullingProcess::PopulateLocalMapScene
// CI hash: 0x248b60 ?PopulateLocalMapScene@LocalMapCullingProcess@@QEAAXXZ
// Cookbook: 0x248b60 29
#include "BSCullingProcess_248b60.h"

// Builds the local-map root NiNode, collects visible cells into it, centers its Z translation, and updates upward.
void LocalMapCullingProcess::PopulateLocalMapScene()
{
    constexpr std::uint32_t alwaysDrawFlag = 0x800u;
    constexpr std::uint8_t cellAttachedState = 7u;

    unk30358 = new NiNode(0);
    NiNode* createdRoot = unk30358.ptr;
    createdRoot->flags |= alwaysDrawFlag;
    createdRoot->worldBound.radius = 1.0f;

    TES* tes = g_tes;
    TESObjectCELL* interior = tes->interiorCell;

    LocalMapCellCollector collector;
    collector.root = unk30358.ptr;
    collector.flags = interior ? 0x20u : 0x10u;
    collector.minExtent.x = 0.0f;
    collector.minExtent.y = 0.0f;
    collector.minExtent.z = 0.0f;
    collector.maxExtent.x = 0.0f;
    collector.maxExtent.y = 0.0f;
    collector.maxExtent.z = 0.0f;

    if (interior) {
        collector.minExtent.x = camera.minExtent.x;
        collector.minExtent.y = camera.minExtent.y;
        collector.minExtent.z = camera.minExtent.z;
        collector.maxExtent.x = camera.maxExtent.x;
        collector.maxExtent.y = camera.maxExtent.y;
        collector.maxExtent.z = camera.maxExtent.z;
        collector.ProcessCell(interior);
    } else {
        GridCellArray* grid = tes->gridCells;
        std::uint32_t status = 1;
        for (std::uint32_t x = 0; x < grid->length; ++x) {
            for (std::uint32_t y = 0; y < grid->length && status == 1; ++y) {
                TESObjectCELL* cell = *grid->Get(x, y);
                if (cell && cell->cellState == cellAttachedState) {
                    status = collector.ProcessCell(cell);
                }
            }
        }
        if (status == 1) {
            TESWorldSpace* worldSpace = tes->worldSpace;
            if (worldSpace) {
                TESObjectCELL* skyCell = worldSpace->GetSkyCell();
                if (skyCell && skyCell->cellState == cellAttachedState) {
                    collector.ProcessCell(skyCell);
                }
            }
        }
    }

    NiNode* root = unk30358.ptr;
    NiPoint3 updatedTranslate = root->local.translate;
    updatedTranslate.z = (camera.maxExtent.z - camera.minExtent.z) * 0.5f;
    root->SetTranslate(updatedTranslate);

    unk30358.ptr->Update(0.0f);
}
