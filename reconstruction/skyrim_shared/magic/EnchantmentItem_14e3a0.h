// Source exposure: mixed (the pinned image listing; the accepted headers EnchantmentItem_14e040.h and skyrim_shared/forms/FormChunkReader29ec80.h, labelled there).
// Code origin: the body follows the accepted reader in reconstruction/skyrim_shared/forms/FreeFunction_260630.cpp, with the members from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, EnchantmentItem::Data, EnchantmentItem::Data::InitFromChunk, TESFile, FormChunkReader29ec80, ReadReference, ReadWord: from the included headers, labelled there
// ReadNumber, a_reader, a_number, a_file, stream, cost, options: GUESS(low)
// baseEnchantment, castingType, chargeOverride, chargeTime, costOverride, delivery, flags, spellType, wornRestrictions: GUESS(low); members the merged skyrim_shared/magic/EnchantmentItem_14e040.h declares without a label
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/FormChunkReader29ec80.h"
#include "EnchantmentItem_14e040.h"

static_assert(offsetof(EnchantmentItem::Data, baseEnchantment) == 0x20, "EnchantmentItem::Data::baseEnchantment offset");
static_assert(offsetof(EnchantmentItem::Data, wornRestrictions) == 0x28, "EnchantmentItem::Data::wornRestrictions offset");

// Reads a signed number as the same four bytes; the reader itself knows unsigned words and fractions only.
inline void ReadNumber(FormChunkReader29ec80& a_reader, int& a_number)
{
    a_reader.ReadWord(reinterpret_cast<std::uint32_t&>(a_number));
}
