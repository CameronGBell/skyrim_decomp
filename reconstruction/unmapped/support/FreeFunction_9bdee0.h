// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared repository headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared storage and string headers included.
// Owner_9bdee0, SkyrimVM_9bdee0, g_skyrimVM_9bdee0, ReadTextRaw_9bdee0, Function9bdee0, a_unused, a_key, a_storage, a_first, a_second, a_firstText, a_secondText, a_text, unk000, unk488: GUESS(low) STANDIN
// BSStorage, BSFixedString, BSFixedStringCS, MemoryContextScope: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSStorage.h"
#include "bscore/MemoryContextScope.h"

bool ReadTextRaw_9bdee0(BSStorage* a_storage, BSFixedString& a_text);  // external: 0x148aba0

class Owner_9bdee0
{
public:
    void SetRecord(std::uint32_t a_key, std::uint32_t a_first, std::uint32_t a_second,
                   BSFixedString& a_firstText, BSFixedString& a_secondText);  // external: 0x9b2b40
};

class SkyrimVM_9bdee0
{
public:
    std::uint8_t unk000[0x488];  // 000
    Owner_9bdee0 unk488;         // 488
};
static_assert(offsetof(SkyrimVM_9bdee0, unk488) == 0x488, "SkyrimVM_9bdee0::unk488 offset");

extern SkyrimVM_9bdee0* g_skyrimVM_9bdee0;  // external: 0x21a36e0

void Function9bdee0(void* a_unused, std::uint32_t a_key, BSStorage& a_storage);  // compared: 0x9bdee0
