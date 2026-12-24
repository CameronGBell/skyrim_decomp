// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Stamped as a twin of 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLIGH: EXE_RTTI; the template argument in the table name of the registered function
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterLightNatives, kGetWarmthRatingName_1999208, LightGetWarmthRating_a412b0: GUESS(low); after the script class and function names the registration passes
#pragma once

#include "leaves/VPtrDispatch2.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class TESObjectLIGH;

extern const char kGetWarmthRatingName_1999208[];  // the name scripts call the function by

// Reports the warmth rating of the light.
float LightGetWarmthRating_a412b0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, TESObjectLIGH* a_light);

// Gives the script machine GetWarmthRating, a native function of the light script class.
void RegisterLightNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa412e0
