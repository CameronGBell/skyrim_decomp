// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Stamped as a twin of 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem: EXE_RTTI; the template argument in the table name of the registered function
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterEnchantmentNatives, kIsHostileName_1999858: GUESS(low); after the script class and function names the registration passes
// Functiona22f00: labelled in unmapped/wrappers/FreeFunction_a22f00.h; reports whether the enchantment is hostile
#pragma once

#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a22f00.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class EnchantmentItem;

extern const char kIsHostileName_1999858[];  // the name scripts call the function by

// Gives the script machine IsHostile, a native function of the enchantment script class.
void RegisterEnchantmentNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa22dc0
