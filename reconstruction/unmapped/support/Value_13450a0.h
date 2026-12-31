// Source exposure: mixed (the pinned image listing; std/HookAllocator12ffca0.h, labelled there).
// Code origin: adapted from the merged twin 0x1334750 (unmapped/support/FreeFunction_1334750) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator12ffca0, HookedVector12ffca0: from std/HookAllocator12ffca0.h, labelled there
// Value_13450a0, Entry_1345210, Value_1427b60: GUESS(low) STANDIN; only the size of an element is known
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1334750 (unmapped/support/FreeFunction_1334750).
#pragma once

#include <cstddef>
#include <cstdint>

#include "std/HookAllocator12ffca0.h"

// The elements; only their size is known.
enum class Value_13450a0 : std::uint32_t;
class Entry_1345210;
enum class Value_1427b60 : std::uint32_t;

// noinline: own body at 0x1348e80; the image calls it from 0x13450a0
extern template void HookedVector12ffca0<Value_13450a0>::_Change_array(Value_13450a0* const, const std::size_t, const std::size_t);
// noinline: own body at 0x1285a40; the image calls it from 0x1345210
extern template void HookedVector12ffca0<Entry_1345210*>::_Change_array(Entry_1345210** const, const std::size_t, const std::size_t);
// noinline: own body at 0x1318c60; the image calls it from 0x1427b60
extern template void HookedVector12ffca0<Value_1427b60>::_Change_array(Value_1427b60* const, const std::size_t, const std::size_t);
