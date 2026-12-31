// Source exposure: mixed (the pinned image listing; Fallout 4 sibling sources; CrashLogger PDB names; community declarations through the included headers).
// Code origin: drafted from the pinned image listing; the hash map and the counted pointer come from the merged headers included below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:1086 (declares ClearMaps and the maps of the manager; no body of it was found)
// BSAudioManager::ClearMaps: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only declared there; guess: this function is it, from what it does
// BSAudio, BSGameSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudio::DestroySound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsaudio/BSAudioManager_ccd400.h
// BSAudioManager, BSSoundInfo, activeSounds, stateMap, movingSounds, objectOutputOverrides, BSISoundOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// platformInstance3273938: GUESS(low); the name main uses, with the address added
// SoundDestroyer, a_soundID, soundType, duration, playbackPosition, unk fields, Unk_01, Unk_02, Unk_03, a_sound: GUESS(low)
// BSTHashMap, BSTScatterTable, NoOpFunctor, HashMapDeleter, NiAVObject, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTHashMap_3dad50.h"
#include "../gamebryo/nimain/NiAVObject_f23b90.h"

class BSGameSound;
class BSISoundOutputModel;

// The platform's audio. Partial view up to the function used here.
class BSAudio
{
public:
    virtual ~BSAudio();                               // 00
    virtual void Unk_01();                            // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03();                            // 03
    virtual void DestroySound(BSGameSound* a_sound);  // 04
};

extern BSAudio* platformInstance3273938;  // rva: 0x3273938

// What the audio thread last reported about one sound. The members up to 1C are those of the merged bsaudio/BSAudioManager_ccbc20.h.
struct BSSoundInfo
{
    std::uint32_t unk00;             // 00
    float         unk04;             // 04
    float         unk08;             // 08
    std::uint32_t soundType;         // 0C
    std::int32_t  duration;          // 10
    bool          unk14;             // 14
    std::uint32_t playbackPosition;  // 18
    std::uint32_t unk1C[3];          // 1C
};
static_assert(sizeof(BSSoundInfo) == 0x28, "BSSoundInfo size");

// Hands a sound back to the platform.
struct SoundDestroyer
{
    void operator()(std::uint32_t a_soundID, BSGameSound* a_sound) const { platformInstance3273938->DestroySound(a_sound); }
};

// Is shown each entry of a table that is emptied, and does nothing with it. The table header only declares it; the empty bodies are
// those of the merged unmapped/leaves/Leafcd34f0.cpp and Leafcd3500.cpp.
template <class K, class V>
inline void BSTScatterTable<K, V>::NoOpFunctor(const K&, const V&)  // own bodies at 0xcd34f0 (movingSounds) and 0xcd3500 (objectOutputOverrides)
{
}

// Partial view up to the maps.
class BSAudioManager
{
public:
    void ClearMaps();  // compared: 0xcd0230

    std::uint8_t                                              unk000[0x28];           // 000
    BSTHashMap<std::uint32_t, BSGameSound*>                   activeSounds;           // 028
    BSTHashMap<std::uint32_t, BSSoundInfo*>                   stateMap;               // 058
    BSTHashMap<std::uint32_t, NiPointer<NiAVObject>>          movingSounds;           // 088
    BSTHashMap<const NiAVObject*, const BSISoundOutputModel*> objectOutputOverrides;  // 0B8
};
static_assert(offsetof(BSAudioManager, activeSounds) == 0x28, "BSAudioManager::activeSounds offset");
static_assert(offsetof(BSAudioManager, stateMap) == 0x58, "BSAudioManager::stateMap offset");
static_assert(offsetof(BSAudioManager, movingSounds) == 0x88, "BSAudioManager::movingSounds offset");
static_assert(offsetof(BSAudioManager, objectOutputOverrides) == 0xB8, "BSAudioManager::objectOutputOverrides offset");
