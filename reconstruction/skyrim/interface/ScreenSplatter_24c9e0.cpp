// Source exposure: mixed (sibling sources, through the header; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the body named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x24c9e0 ScreenSplatter::Update
// CI hash: 0x24c9e0 ?Update@ScreenSplatter@@QEAAXXZ
// Adapted bodies: NiPointer, in the header
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer; by way of gamebryo/nimain/NiPointer.h)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer; by way of gamebryo/nimain/NiPointer.h)
#include "ScreenSplatter_24c9e0.h"

// Loads the textures that are still missing, ages every splatter, drops those whose time is over, fades the others and
// then sets the values of the flare.
void ScreenSplatter::Update()
{
    if (enabled) {
        const std::uint32_t        childCount = root->children._freeIdx;
        const float                elapsed = g_secondsSinceLastFrame3275608;
        StaticHolder_24db10* const holder = Function24db10();
        for (std::uint32_t i = 0; i < 3; ++i) {
            if (!holder->flags[i]) {
                GetEntryObject_fd66f0(g_screenSplatter31a5000->textures[i], holder->ptrs[i]);
                holder->flags[i] = g_screenSplatter31a5000->textures[i]._ptr != nullptr;
            }
        }
        for (std::uint32_t i = 0; i < childCount; ++i) {
            NiAVObject* const child = root->children._data[i].get();
            if (child) {
                BSSplatterExtraData* const data = static_cast<BSSplatterExtraData*>(child->GetExtraDataByName(BSSplatterExtraData::sTag));
                data->time += elapsed;
                if (data->time >= data->life) {
                    uiCount -= data->count;
                    const NiPointer<NiRefObject> removed(root->children._data[i].get());
                    root->DetachChildAt2(i);
                    QueueNiRefObjectForDeferredRelease(removed);
                } else {
                    if (data->time / data->life >= fBloodSplatterFadeStart.data.f) {
                        const float fadeBegin = data->life * fBloodSplatterFadeStart.data.f;
                        data->fade = 1.0f - (data->time - fadeBegin) / (data->life - fadeBegin);
                    }
                    NiUpdateData update = { data->time, NiUpdateData::kDirty };
                    child->UpdateObjectUpwards(update);
                }
            }
        }
        g_flareOffsetScale3435c14 = fBloodSplatterFlareOffsetScale.data.f;
        g_flareMult20d6d98 = fBloodSplatterFlareMult.data.f;
        if (g_flareFade20d6d9c < 1.0f) {
            const float raised = g_flareFade20d6d9c + elapsed * 2.5f;
            g_flareFade20d6d9c = raised < 1.0f ? raised : 1.0f;
        }
    }
}
