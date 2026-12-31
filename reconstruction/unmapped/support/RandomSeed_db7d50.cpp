// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xdb7d50 GetRandomSeed_db7d50
// CI hash: 0xdb7d50 ?GetRandomSeed_db7d50@@YAIPEAUStateOwner_db7d50@@@Z
// Adapted bodies: none
#include "RandomSeed_db7d50.h"

// Returns a new start value for random numbers. A recorded run writes it down, and a repeated run gets the recorded one.
std::uint32_t GetRandomSeed_db7d50(StateOwner_db7d50* a_owner)
{
    TestState_db7d50* const state = a_owner->states.GetTestState().Get();
    std::uint32_t seed;
    if (state) {
        if (state->mode == TestState_db7d50::kRecording) {
            seed = MakeSeede56e50();
            RandomSeed_db7d50 text(seed);
            text.Writed71240();
            state->WriteParameter(g_text1a34180, text.format.text);
        } else {
            GString text;
            state->ReadParameter(g_text1a34180, &text);
            seed = ParseNumber15a98f4(text.GetText(), nullptr, 10);
        }
    } else {
        seed = MakeSeede56e50();
    }
    return seed;
}
