// Source exposure: mixed (binary-analysis of the pinned image; community headers; sibling names and bodies through Sky_418880.h, named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x418880 Sky::Function418880
// CI hash: 0x418880 ?Function418880@Sky@@QEAAXXZ
// Adapted bodies: none in this file; the two array helpers in Sky_418880.h are declared there
#include "Sky_418880.h"

// Collects the cloud textures of the world map: puts the sky on the weather of the map for a moment and keeps the textures
// that its cloud layers then have. Does nothing when they are kept already. The state of the weather is saved first and put back at the end.
void Sky::Function418880()
{
    if (storedWorldMapCloudTextures.QSize() == 0) {
        TESWeather* const weather = GetWorldMapWeather();

        PerformWeatherStateOp(WSO_SAVE);
        SetMode(kFull);
        ResetWeather();
        defaultWeather = weather;
        currentWeather = weather;
        overrideWeather = nullptr;
        lastWeather = nullptr;
        currentWeatherPct = 1.0f;
        Function415660();
        g_weatherWatcher21a36f0->watchedWeather = nullptr;
        const float hour = g_calendar21a05d0->GetHour();
        currentGameHour = hour;
        lastWeatherUpdate = hour;
        flags |= kWeatherChanged;
        flags &= ~kWeatherForced;
        Update(0.0f);

        if (clouds) {
            for (std::int32_t i = 0; i < clouds->numLayers; ++i) {
                const CloudShaderProperty* const property = clouds->clouds[i]->shaderProperty;
                storedWorldMapCloudTextures.AddFrom(property->baseTexture);
                storedWorldMapCloudTextures.AddFrom(property->blendTexture);
            }
        }
        PerformWeatherStateOp(WSO_LOAD);
    }
}
