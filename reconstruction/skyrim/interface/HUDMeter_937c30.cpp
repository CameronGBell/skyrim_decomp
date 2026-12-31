// Source exposure: mixed (community declarations; the sources the included header names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x937c30 HUDMeter::SetFillPct
// Adapted bodies: none
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/HUDMeter.cpp:30 resembles HUDMeter::SetFillPct (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#include "HUDMeter_937c30.h"

// The meter is full at this value.
constexpr float kFullPct = 100.0f;

// Turns the value into a truth value.
inline void SetBoolean(GFxValue& a_value, bool a_boolean)
{
    if (a_value.IsManaged()) {
        a_value.ReleaseManaged();
    }
    a_value.type = GFxValue::kBoolean;
    a_value.boolean = a_boolean;
}

// Tells the movie how full the meter is. A full meter that has not changed is left alone, unless the caller insists.
void HUDMeter::SetFillPct(bool a_forceUpdate)
{
    const float pct = GetFillPct();
    if (pct != fillPct || a_forceUpdate || pct < kFullPct) {
        fillPct = pct;
        if (setPctName.value) {
            GFxValue args[2];
            SetNumber909030(&args[0], fillPct);
            SetBoolean(args[1], a_forceUpdate);
            if (root.IsDisplayObject()) {
                root.Invoke(setPctName.value, nullptr, args, 2);
            }
        }
    }
}
