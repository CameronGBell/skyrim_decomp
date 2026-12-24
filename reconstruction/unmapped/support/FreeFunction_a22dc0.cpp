// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named in the header. Stamped as a twin of 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_17e18f8: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa22dc0 RegisterEnchantmentNatives
// CI hash: 0xa22dc0 ?RegisterEnchantmentNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a22dc0.h"

// Gives the script machine IsHostile, a native function of the enchantment script class.
void RegisterEnchantmentNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using Native = NativeFunction0_a135b0<EnchantmentItem, bool>;
    // The merged function types its script machine and enchantment with placeholders.
    const Native::Stub stub = reinterpret_cast<Native::Stub>(Functiona22f00);
    a_vm.ptr->BindNativeMethod(new Native(kIsHostileName_1999858, Data_17e18f8, stub));
}
