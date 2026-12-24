// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Stamped as a twin of 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: EXE_RTTI; the template argument in the table name of the registered function
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterArmorNatives, kGetWarmthRatingName_1999208, ArmorGetWarmthRating_a3ea20: GUESS(low); after the script class and function names the registration passes
#pragma once

#include "leaves/VPtrDispatch2.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class TESObjectARMO;

extern const char kGetWarmthRatingName_1999208[];  // the name scripts call the function by

// Reports the warmth rating of the armor.
float ArmorGetWarmthRating_a3ea20(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, TESObjectARMO* a_armor);

// Gives the script machine GetWarmthRating, a native function of the armor script class.
void RegisterArmorNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3ea50
