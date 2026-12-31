// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; through ProcessLists_780f20.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c8160 GuideEffect_5c8160::Finish
// CI hash: 0x5c8160 ?Finish@GuideEffect_5c8160@@QEAAXXZ
// Adapted bodies: the compared body, after its twin 0x780f20 (reconstruction/skyrim/ai/ProcessLists_780f20.cpp)
#include "GuideEffect_5c8160.h"

// Runs the closing step on every object of the effect that still exists.
void GuideEffect_5c8160::Finish()
{
    for (std::uint32_t i = 0; i < handles.size(); ++i) {
        const HazardPtr5c8160 hazard(handles[i]);
        if (hazard) {
            hazard->Function7edef0();
        }
    }
}
