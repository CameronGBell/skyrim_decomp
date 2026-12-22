// Source exposure: mixed (community declarations; CrashLogger PDB class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the destructor body follows the matched 0x327560 (reconstruction/skyrim_shared/audio/BGSMusicTrackFormWrapper_327560.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSMusicTrackFormWrapper, BSIMusicTrack, BGSMusicTrack, track, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper: CRASHLOGGER_PDB(59818@2026.10.24); class name only, the destructor name is a guess
// TrackSlot01 to TrackSlot05, TrackRegistry327130, RegistryEntry327130, RegistryHolder327130, Find, HolderSlot00, HolderSlot01, Release, Function3276e0, HashKeyce2570, capacity, sentinel, entries, key, value, next, unk04, unk00, unk08, unk10, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/declarations/TESForm.h"

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack() {}                 // 00
    virtual void TrackSlot01() = 0;             // 01
    virtual void TrackSlot02() = 0;             // 02
    virtual void TrackSlot03() = 0;             // 03
    virtual void TrackSlot04() = 0;             // 04
    virtual void TrackSlot05() = 0;             // 05
    virtual std::uint32_t GetType() const = 0;  // 06
};

class BGSMusicTrack : public BSIMusicTrack
{
};

// The holder the registry keeps for each track type; only its release slot is called.
class RegistryHolder327130
{
public:
    virtual void HolderSlot00();                  // 00
    virtual void HolderSlot01();                  // 01
    virtual void Release(BGSMusicTrack* released);  // 02
};

struct RegistryEntry327130
{
    // 00
    std::uint32_t key;
    // 04
    std::uint32_t unk04;
    // 08
    RegistryHolder327130* value;
    // 10
    RegistryEntry327130* next;
};
static_assert(sizeof(RegistryEntry327130) == 0x18, "entry stride");

// The registry the destructor unregisters the track from; offsets read from the listing.
struct TrackRegistry327130
{
    std::uint8_t unk00[0xC];
    // 0C
    std::uint32_t capacity;
    std::uint8_t unk10[0x8];
    // 18
    RegistryEntry327130* sentinel;
    std::uint8_t unk20[0xC0];
    // E0
    RegistryEntry327130* entries;

    // Finds the holder stored for key in the bucket chain the hash selects; null when there is none.
    RegistryHolder327130* Find(std::uint32_t key, std::uint32_t hash) const
    {
        if (!entries) {
            return nullptr;
        }
        const RegistryEntry327130* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->key == key) {
                return entry->value;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }
};
static_assert(sizeof(TrackRegistry327130) == 0xE8, "registry size");

// Returns the track registry (external callee at 0x3276e0).
TrackRegistry327130* Function3276e0();
// Hashes a 32 bit key into the out word (external callee at 0xce2570).
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

class BGSMusicTrackFormWrapper : public TESForm, public BSIMusicTrack
{
public:
    ~BGSMusicTrackFormWrapper() override;  // 00

    // 28
    std::uint8_t unk28[0x8];
    // 30
    BGSMusicTrack* track;
};
static_assert(sizeof(BGSMusicTrackFormWrapper) == 0x38, "BGSMusicTrackFormWrapper size");
