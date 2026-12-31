// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the included gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// Code origin: adapted from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x93e9d0 Inventory3DManager::FitDisplayModel
// CI hash: 0x93e9d0 ?FitDisplayModel@Inventory3DManager@@QEAAXAEBV?$NiPointer@VNiAVObject@@@@M@Z
// Labels: Inventory3DManager_93e9d0.h.
// Adapted bodies: Inventory3DManager::FitDisplayModel, from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104).
#include "Inventory3DManager_93e9d0.h"

// Scales the display model to the view (by its bound radius when that mode is on, by its own scale
// data, and down for wide screens), then places it at the base position. In the bound radius mode the
// model is centred there on its bound.
void Inventory3DManager::FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius)
{
    const auto* scaleData = static_cast<const BSInvMarker*>(model->GetExtraData(g_invMarkerName332fe68));
    float scale = (boundRadius > 0.0f && scaleToBound) ? g_boundTargetRadius20bae98 / boundRadius : g_unitScale1b5be28;
    scale *= itemScaleCopy;
    if (scaleData) {
        scale *= scaleData->displayScale;
    }
    const float aspect = static_cast<float>(g_displayWidth20d02b8) / static_cast<float>(g_displayHeight20d02d0);
    if (aspect > g_maxAspectRatio1b5be34) {
        scale *= g_maxAspectRatio1b5be34 / aspect;
    }
    model->local.scale = std::abs(scale);

    NiUpdateData updateData{};
    model->UpdateObjectUpwards(updateData);

    NiAVObject* object = model.get();
    const NiPoint3 offset = scaleToBound ? object->worldBound.center - object->local.translate : g_zeroPoint331c458;
    object->local.translate = itemPosCopy - offset;
    object->UpdateObjectUpwards(updateData);
}
