// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1487f30, State_1487f30, Context_1487f30, unknown_1487f30, state_1487f30, Begin_1487f30, Reset_1487f30, SetInput_1487f30, g_label_1487f30, SetLabel_1487f30, GetResource_1487f30, SetResource_1487f30, Prepare_1487f30, Finish_1487f30: GUESS(low)
#pragma once

#include <cstdint>

struct State_1487f30;
struct Context_1487f30 {
    std::uint8_t unknown_1487f30[0x21fb8];
    State_1487f30* state_1487f30;
};

extern "C" void Begin_1487f30(Context_1487f30*);
extern "C" void Reset_1487f30(Context_1487f30*);
extern "C" void SetInput_1487f30(Context_1487f30*, void*);
extern "C" const char g_label_1487f30[];
extern "C" void SetLabel_1487f30(Context_1487f30*, const char*);
extern "C" void* GetResource_1487f30(int);
extern "C" void SetResource_1487f30(Context_1487f30*, void*);
extern "C" void Prepare_1487f30(State_1487f30**);
extern "C" void Finish_1487f30(State_1487f30**);

void Function1487f30(Context_1487f30* context, void* input);
