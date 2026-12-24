// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1374270, State_1374270, Context_1374270, unknown_1374270, state_1374270, Begin_1374270, Reset_1374270, SetInput_1374270, g_label_1374270, SetLabel_1374270, GetResource_1374270, SetResource_1374270, Prepare_1374270, Finish_1374270: GUESS(low)
#pragma once

#include <cstdint>

struct State_1374270;
struct Context_1374270 {
    std::uint8_t unknown_1374270[0x21fb8];
    State_1374270* state_1374270;
};

extern "C" void Begin_1374270(Context_1374270*);
extern "C" void Reset_1374270(Context_1374270*);
extern "C" void SetInput_1374270(Context_1374270*, void*);
extern "C" const char g_label_1374270[];
extern "C" void SetLabel_1374270(Context_1374270*, const char*);
extern "C" void* GetResource_1374270(int);
extern "C" void SetResource_1374270(Context_1374270*, void*);
extern "C" void Prepare_1374270(State_1374270**);
extern "C" void Finish_1374270(State_1374270**);

void Function1374270(Context_1374270* context, void* input);
