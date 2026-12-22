// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b400 ConditionFunctions::GetEventData
// Adapted bodies: none
#include "ConditionFunctions_33b400.h"

// Splits the first parameter into its low and high 16-bit halves and sets the result to the value the current story
// event gives for them and the form passed as the second parameter. Nothing is printed. Always returns true.
bool ConditionFunctions::GetEventData(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    std::uint16_t low = 0;
    std::uint16_t high = 0;
    TESParameters::SplitParameter(reinterpret_cast<std::uintptr_t>(a_param1), &low, &high);
    const std::uint32_t value = Script_tls_0x650->Function533db0(low, high, static_cast<TESForm*>(a_param2));
    // The value goes through float on its way to the double result, as in the image.
    a_result = static_cast<float>(value);
    return true;
}
