// Source exposure: mixed (the pinned image listing; the accepted headers EnchantmentItem_14e040.h and skyrim_shared/forms/FormChunkReader29ec80.h, labelled there).
// Code origin: the body follows the accepted reader in reconstruction/skyrim_shared/forms/FreeFunction_260630.cpp, with the members from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e3a0 EnchantmentItem::Data::InitFromChunk
// CI hash: 0x14e3a0 ?InitFromChunk@Data@EnchantmentItem@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: EnchantmentItem::Data::InitFromChunk from the accepted skyrim_shared/forms/FreeFunction_260630.cpp (0x260630).
#include "EnchantmentItem_14e3a0.h"

// Reads the record of an enchantment, the two forms last.
void EnchantmentItem::Data::InitFromChunk(TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    int cost;
    std::uint32_t options;
    ReadNumber(stream, cost);
    stream.ReadWord(options);
    costOverride = cost;
    flags = options;
    ReadNumber(stream, castingType);
    ReadNumber(stream, chargeOverride);
    ReadNumber(stream, delivery);
    ReadNumber(stream, spellType);
    stream.ReadWord(chargeTime);
    stream.ReadReference(baseEnchantment);
    stream.ReadReference(wornRestrictions);
}
