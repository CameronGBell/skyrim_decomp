// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; unmapped/support/FixedVector_1404890.h and unmapped/support/GrowingText.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144c830: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, destroyLocal: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text.
struct Element144c830
{
    // Nothing is set besides what the text's own constructor sets.
    Element144c830() {}
    // An item made from another one; the body is not part of this unit.
    Element144c830(Element144c830&&);  // callee at 0x13f2320, declared only

    GrowingText<64> text00;  // 00
};
static_assert(sizeof(Element144c830) == 0x60, "Element144c830 size");

// A function of its own in the project's list, not part of this unit; emplace_back calls it.
template <>
void bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::destroyLocal();  // callee at 0x144b070
