// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; through the header, community declarations, CrashLogger PDB names and layouts and sibling names).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted body: hkbClipGenerator::processCyclicTriggers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae9b60 hkbClipGenerator::processCyclicTriggers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_c_o2.cpp:251
// Adapted bodies: hkbClipGenerator::processCyclicTriggers from the sibling file above, CC0-1.0
#include "hkbClipGenerator_ae9b60.h"

// The CrashLogger PDB has only a placeholder name here, hkbClipGenerator::sub_140A0DBC0; this is the name of the sibling.
// Sends the part up to the first end of the clip, then each whole round, then the part from the last start.
// NOTE: original starts each round at local time zero; the sibling starts it at the crop start of the animation control.
void hkbClipGenerator::processCyclicTriggers(float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops,
    hkbEventQueue& a_eventQueue, const hkbContext& a_context)
{
    if (triggers._ptr && triggers._ptr->triggers._size > 0) {
        const hkBool wasBackward = pingPongBackward;
        if (a_loops == 0) {
            processCyclicTriggersNoLoop(a_beginLocalTime, a_endLocalTime, atEnd, a_eventQueue, a_context);
        } else {
            const float roundStartTime = 0.0f;
            const float endTime = GetHkaDefaultAnimationControl_140A0D770();
            if (Functionaea5c0() > 0.0f) {
                processCyclicTriggersNoLoop(a_beginLocalTime, endTime, true, a_eventQueue, a_context);
            } else {
                processCyclicTriggersNoLoop(a_beginLocalTime, roundStartTime, true, a_eventQueue, a_context);
            }
            if (mode == kModePingPong) {
                pingPongBackward = !pingPongBackward;
            }
            for (std::int32_t i = 1; i < a_loops; i++) {
                if (Functionaea5c0() > 0.0f) {
                    processCyclicTriggersNoLoop(roundStartTime, endTime, true, a_eventQueue, a_context);
                } else {
                    processCyclicTriggersNoLoop(endTime, roundStartTime, true, a_eventQueue, a_context);
                }
                if (mode == kModePingPong) {
                    pingPongBackward = !pingPongBackward;
                }
            }
            if (Functionaea5c0() > 0.0f) {
                processCyclicTriggersNoLoop(roundStartTime, a_endLocalTime, atEnd, a_eventQueue, a_context);
            } else {
                processCyclicTriggersNoLoop(endTime, a_endLocalTime, atEnd, a_eventQueue, a_context);
            }
        }
        pingPongBackward = wasBackward;
    }
}
