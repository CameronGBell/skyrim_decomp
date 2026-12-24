// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named in the header. Stamped as a twin of 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1816090: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa3ea50 RegisterArmorNatives
// CI hash: 0xa3ea50 ?RegisterArmorNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3ea50.h"

// Gives the script machine GetWarmthRating, a native function of the armor script class.
void RegisterArmorNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a135b0<TESObjectARMO, float>(kGetWarmthRatingName_1999208, Data_1816090, ArmorGetWarmthRating_a3ea20));
}
