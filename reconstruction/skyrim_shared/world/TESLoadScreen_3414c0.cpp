// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3414c0 TESLoadScreen::InitItemImpl
// CI hash: 0x3414c0 ?InitItemImpl@TESLoadScreen@@UEAAXXZ
// Adapted bodies: none
#include "TESLoadScreen_3414c0.h"

// Resolve the optional model and discard its camera path if the form cannot be used.
void TESLoadScreen::InitItemImpl()
{
    const bool initialized = ((formFlags >> 3) & 1) != 0;
    if (initialized) {
        return;
    }

    conditions.InitItem(this);
    if (auto* data = loadNIFData) {
        std::uint32_t id = data->localID;
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            data->loadNIF = dynamic_cast<TESObjectSTAT*>(LookupByID(id));
            if (!data->loadNIF) {
                delete loadNIFData;
                loadNIFData = nullptr;
            }
        }
    }
    SetInitialized(true);
}
