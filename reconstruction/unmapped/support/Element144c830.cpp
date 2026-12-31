// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; unmapped/support/FixedVector_1404890.h and unmapped/support/GrowingText.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144c830 bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::emplace_back<>
// CI hash: 0x144c830 ??$emplace_back@$$V@?$FixedVector@UElement144c830@@$02$00$00V?$GrowthAllocator@UElement144c830@@@@@impl@bnet@@QEAAAEAUElement144c830@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element144c830.h"

// Adds an item made without arguments and returns it.
template Element144c830& bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::emplace_back<>();
