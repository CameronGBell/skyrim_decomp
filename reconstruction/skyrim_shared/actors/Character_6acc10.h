// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community headers; compared functions from the pinned image, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; TestBit follows the docs/matching-cookbook.md rule 16 helper)
// Community source: ExtraDataList::HasType resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// Character, Actor, TESObjectREFR, ExtraDataList, BaseExtraList: EXE_RTTI
// BaseExtraList::HasType, ExtraDataList::HasType, ExtraDataList::_extraData, ExtraDataList::_lock, Actor::boolFlags, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6acc10, TestBit, kIsAMountBit, kExtraType6acc10, unread00, unread90: GUESS(low)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSReadWriteLock.h"

// TestBit: a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class BaseExtraList
{
public:
    bool HasType(std::uint32_t type) const;

    std::uint8_t unread00[0x18];
};

class ExtraDataList
{
public:
    bool HasType(std::uint32_t type) const
    {
        BSReadLockGuard locker(_lock);
        return _extraData.HasType(type);
    }

    // 00
    BaseExtraList _extraData;
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(0x18 == offsetof(ExtraDataList, _lock), "list lock offset");

class TESObjectREFR
{
public:
    std::uint8_t unread00[0x70];
    // 70
    ExtraDataList extraList;
};

class Actor : public TESObjectREFR
{
public:
    // Bit index of the mount flag in boolFlags.
    static constexpr std::uint32_t kIsAMountBit = 1;

    std::uint8_t unread90[0x204 - 0x90];
    // 204
    std::uint32_t boolFlags;
};
static_assert(0x204 == offsetof(Actor, boolFlags), "actor flag word offset");

// One extra data type, by number.
constexpr std::uint32_t kExtraType6acc10 = 0xA9;

class Character : public Actor
{
public:
    bool Function6acc10();
};
