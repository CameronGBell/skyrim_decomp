// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the argument list follows the merged skyrim/interface/MainMenu_95cf10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, ItemList, GFxValue, ShowNotification: from MagicMenu_954550.h and its headers, labelled there
// TESShout, TESWordOfPower: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESShout::Variation, word, spell, recoveryTime, variations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::GetShoutLevel: CRASHLOGGER_PDB(59818@2026.10.24); as GetShoutLevel_140329A70 there
// FxResponseArgsBase, FxResponseArgs, FxResponseArgs::FxResponseArgs, _values, _index, FxDelegate, FxDelegate::Invoke, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// TESShout::Function387e20, TESWordOfPower::Function1e6190, TESWordOfPower::IsUnlocked, Function73e720, Function73e690, kUnlockedBit, a_set, a_name, a_first, unk*, g_learnAllSound197a878, g_learnOneSound197a888, g_soulSpentName197a8a0: GUESS(low)
// item, shout, level, i, wordOfPower, args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicMenu_954550.h"

class SpellItem;

// Partial view: a word of a shout.
class TESWordOfPower : public TESForm
{
public:
    static constexpr std::uint32_t kUnlockedBit = 16;

    void Function1e6190(bool a_set);  // callee at 0x1e6190; sets or clears the bit

    // guess: whether a dragon soul was spent on the word.
    bool IsUnlocked() const { return ((formFlags >> kUnlockedBit) & 1) != 0; }
};

// Partial view: a shout with its three words.
class TESShout : public TESForm
{
public:
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
    };

    std::int32_t GetShoutLevel() const;   // callee at 0x387da0
    std::int32_t Function387e20() const;  // callee at 0x387e20; guess: the place of the last word

    std::uint8_t unk20[0x40];    // 20
    Variation    variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}
};

// The arguments of a call into the movie: value 0 is kept for the answer, the added ones follow.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    FxResponseArgs() : _index(1) {}

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "FxResponseArgs<0> size");

namespace FxDelegate
{
void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
}

void PlaySound(const char* a_name);  // callee at 0x9920a0
void Function73e720();               // callee at 0x73e720
void Function73e690(bool a_first);   // callee at 0x73e690

extern const char g_learnAllSound197a878[];   // rva: 0x197a878
extern const char g_learnOneSound197a888[];   // rva: 0x197a888
extern const char g_soulSpentName197a8a0[];   // rva: 0x197a8a0
