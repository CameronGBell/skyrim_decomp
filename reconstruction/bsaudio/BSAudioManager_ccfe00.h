// Source exposure: mixed (community declarations; a labelled sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// BSAudioManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundMessage, message, id, iData, pData, spData, next, prev, SoundMessageStack, freeMessages, SOUND_MSG: CRASHLOGGER_PDB(59818@2026.10.24)
// SetSPData, vector3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NewMessage, Pop, SOUND_MSG::Unk24, a_source, g_audioLock3273958: GUESS(low); NewMessage follows the callee declaration in BSAudioManager_ccb540.h
// AutoMemContext, BSSpinLockGuard, SpinLock6437f0: from the included bscore headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLockGuard_ccc3d0.h"
#include "../gamebryo/nimain/NiPointer.h"

class NiAVObject;

// The messages this unit handles; only a message value is read and copied here.
enum class SOUND_MSG
{
    Unk24 = 24
};

// One entry of the audio thread's message queues.
class BSSoundMessage
{
public:
    void SetSPData(const NiPointer<NiAVObject>& a_data);  // callee at 0xcd4510

    SOUND_MSG             message;   // 00
    std::uint32_t         id;        // 04
    std::int32_t          iData;     // 08
    std::uint32_t         unk0C;     // 0C
    void*                 pData;     // 10
    NiPointer<NiAVObject> spData;    // 18
    float                 vector3[3];// 20
    std::uint32_t         unk2C;     // 2C
    BSSoundMessage*       next;      // 30
    BSSoundMessage*       prev;      // 38
};
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");

// The messages that are free to use again.
class SoundMessageStack
{
public:
    BSSoundMessage* Pop();  // callee at 0xcd5130
};

extern SpinLock6437f0 g_audioLock3273958;

// Partial view of the sound manager, up to the free message stack.
class BSAudioManager
{
public:
    BSSoundMessage* NewMessage(const BSSoundMessage* a_source);

    std::uint8_t      unk00[0x18];    // 00
    SoundMessageStack* freeMessages;  // 18
    std::uint8_t      unk20[0x170];   // 20
};
static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager size");
static_assert(offsetof(BSAudioManager, freeMessages) == 0x18, "BSAudioManager::freeMessages offset");
