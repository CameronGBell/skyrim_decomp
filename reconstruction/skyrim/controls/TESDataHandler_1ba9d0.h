// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESDataHandler, Function1ba9d0: GUESS(low)
// entries, entryCount, unk0000, unk238, unkD30, TESDataHandler::spells: GUESS(low)
// SpellItem: EXE_RTTI STANDIN; only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"

class SpellItem;

class TESDataHandler
{
public:
    void* Function1ba9d0(std::uint32_t a_index);

    std::uint8_t         unk0000[0x220];  // 0000
    BSTArray<SpellItem*> spells;          // 0220
    std::uint8_t         unk238[0xAF0];   // 0238
    void**               entries;         // 0D28
    std::uint16_t        unkD30;          // 0D30
    std::uint16_t        entryCount;      // 0D32
};
static_assert(offsetof(TESDataHandler, spells) == 0x220, "TESDataHandler::spells offset");
static_assert(offsetof(TESDataHandler, entries) == 0xD28, "TESDataHandler::entries offset");
static_assert(offsetof(TESDataHandler, entryCount) == 0xD32, "TESDataHandler::entryCount offset");
