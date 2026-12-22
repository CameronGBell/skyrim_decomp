// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction; CrashLogger PDB names; sibling decompilation code; sibling symbol-file names).
// Code origin: Function4115b0 original reconstruction from the pinned image listing; ReleaseWeatherOverride adapted from fo4-private; ClearReferenceEffects original reconstruction from the pinned image listing.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// Sky: SIBLING(fo4-private@1b765c70, author-permission)
// ReleaseWeatherOverride: SIBLING(fo4-private@1b765c70, author-permission)
// ClearReferenceEffects: SYMBOLS(tesv-2013-map)
// ClearReferenceEffects: SYMBOLS(fo4-pdb)
// currentReferenceEffect, lastReferenceEffect, ReferenceEffect, ReferenceEffectController: CRASHLOGGER_PDB(59818@2026.10.24)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// Sibling source: fo4-private@1b765c70 src/Shared/Sky/Sky.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4115b0 Sky::Function4115b0
// CI hash: 0x4115b0 ?Function4115b0@Sky@@QEAA_NXZ
// 0x4155f0 Sky::ReleaseWeatherOverride
// 0x418580 Sky::ClearReferenceEffects
// Cookbook: 0x418580 29, 30
#include "Sky.h"

void Sky::ReleaseWeatherOverride()
{
    if (this->pOverrideWeather)
    {
        this->uiFlags |= 0x200000u;
        this->pOverrideWeather = 0;
    }

}

// g_sunriseBegin, g_sunsetEnd: GUESS(low); cached climate hours
float g_sunriseBegin;
float g_sunsetEnd;

// Report whether the current hour lies between sunrise and sunset, refreshing the cached hours when flagged.
bool Sky::Function4115b0()
{
    constexpr float kIntervalToHours = 10.0f / 60.0f;
    if ((uiFlags & 0x200u) && currentClimate) {
        g_sunriseBegin = static_cast<float>(currentClimate->sunriseBegin) * kIntervalToHours;
        uiFlags &= ~0x200u;
    }
    if (currentGameHour >= g_sunriseBegin) {
        if ((uiFlags & 0x1000u) && currentClimate) {
            g_sunsetEnd = static_cast<float>(currentClimate->sunsetEnd) * kIntervalToHours;
            uiFlags &= ~0x1000u;
        }
        if (currentGameHour > g_sunsetEnd) {
            return false;
        }
        return true;
    }

    return false;
}

void Sky::ClearReferenceEffects()
{
    if (currentReferenceEffect) {
        currentReferenceEffect->controller = nullptr;
        currentReferenceEffect = nullptr;
    }
    if (lastReferenceEffect) {
        lastReferenceEffect->controller = nullptr;
        lastReferenceEffect = nullptr;
    }
}
