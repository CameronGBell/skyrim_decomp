// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing, on the community declarations named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_17df340: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa135b0 RegisterPotionNatives
// CI hash: 0xa135b0 ?RegisterPotionNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a135b0.h"

// Gives the script machine IsHostile, a native function of the potion script class.
void RegisterPotionNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using Native = NativeFunction0_a135b0<AlchemyItem, bool>;
    // The merged function types its script machine and potion with placeholders.
    const Native::Stub stub = reinterpret_cast<Native::Stub>(Functiona13870);
    a_vm.ptr->BindNativeMethod(new Native(kIsHostileName_1999858, Data_17df340, stub));
}
