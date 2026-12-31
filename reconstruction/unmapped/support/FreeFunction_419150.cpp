// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x419150 Function419150
#include "FreeFunction_419150.h"

// Updates material alpha and visibility flags on a sky-static reference for the active weather blend.
bool Function419150(Sky_419150* a_sky, SkyStaticRefData_419150* a_data)
{
    bool result = false;
    BSPointerHandle<TESObjectREFR_419150> handle = a_data->refHandle;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_419150>> ref(handle);

    if (ref && ref->Get3D()) {
        SkyStaticFindFunctor_419150 functor(ref->baseObject);
        float currAlpha = 0.0f;
        float lastAlpha = 0.0f;

        if (a_sky->currentWeather) {
            if (a_sky->HasFlag(0x16)) {
                functor.found = (a_data->flags & 1) != 0;
            } else {
                a_sky->currentWeather->ForEachStatic(functor);
                if (functor.found) {
                    a_data->flags |= 1;
                } else {
                    a_data->flags &= ~1;
                }
            }
            if (functor.found) {
                currAlpha = 1.0f;
                functor.found = false;
            }
        } else {
            a_data->flags &= ~1;
        }

        if (a_sky->lastWeather) {
            if (a_sky->HasFlag(0x16)) {
                functor.found = ((a_data->flags >> 1) & 1) != 0;
            } else {
                a_sky->lastWeather->ForEachStatic(functor);
                if (functor.found) {
                    a_data->flags |= 2;
                } else {
                    a_data->flags &= ~2;
                }
            }
            if (functor.found) {
                lastAlpha = 1.0f;
            }
        } else {
            a_data->flags &= ~2;
        }

        const float alpha = (1.0f - a_sky->currentWeatherPct) * lastAlpha + a_sky->currentWeatherPct * currAlpha;
        if (!a_sky->HasFlag(0x16) || (alpha > 0.0f && alpha < 1.0f)) {
            SetMaterialAlpha_419150(ref->Get3D(), alpha, false);
        }

        NiAVObject_419150* root3D = ref->Get3D();
        if (alpha < 0.01f) {
            root3D->flags |= 1;
        } else {
            root3D->flags &= ~1;
        }

        result = true;
    }

    return result;
}
