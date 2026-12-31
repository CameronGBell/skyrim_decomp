// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSMusicType, Load, GetFormEditorID, SetFormEditorID, DoPause, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicType, DoUpdate, DoPlay, DoPause, DoFinish, DoApplyDuckingAttenuation, DoClearDucking, DoPrepare, flags, priority, ducksOtherMusicBy, fadeTime, currentTrackIndex, trackHistory, tracks, typeStatus, BSIMusicTrack, a_arg1, a_ducking, a_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0D, unk4C: GUESS(low)
// BGSMusicType::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/ByteOrder.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BSIMusicTrack;

// Pointers need no work when an array of them grows or shrinks.
template <>
inline void BSTArray<BSIMusicTrack*>::ConstructDefaultItems(std::uint32_t, std::uint32_t)
{
}

template <>
inline void BSTArray<BSIMusicTrack*>::DestructItems(std::uint32_t, std::uint32_t)
{
}

class BSIMusicType
{
public:
    virtual void DoUpdate();                                          // 00
    virtual void DoPlay();                                            // 01
    virtual void DoPause();                                           // 02
    virtual void DoFinish(bool a_arg1);                               // 03
    virtual void DoApplyDuckingAttenuation(std::uint16_t a_ducking);  // 04
    virtual void DoClearDucking();                                    // 05
    virtual void DoPrepare();                                         // 06
    virtual ~BSIMusicType();                                          // 07

    std::uint32_t            flags;              // 08
    std::uint8_t             priority;           // 0C
    std::uint8_t             unk0D;              // 0D
    std::uint16_t            ducksOtherMusicBy;  // 0E
    float                    fadeTime;           // 10
    std::uint32_t            currentTrackIndex;  // 14
    BSTArray<std::uint32_t>  trackHistory;       // 18
    BSTArray<BSIMusicTrack*> tracks;             // 30
    std::uint32_t            typeStatus;         // 48
    std::uint32_t            unk4C;              // 4C
};
static_assert(sizeof(BSIMusicType) == 0x50, "BSIMusicType size");

class BGSMusicType :
    public TESForm,      // 00
    public BSIMusicType  // 20
{
public:
    ~BGSMusicType() override;                                 // 00
    bool        Load(TESFile* a_mod) override;                // 06, compared: 0x3280e0
    const char* GetFormEditorID() const override;             // 32
    bool        SetFormEditorID(const char* a_str) override;  // 33

    BSFixedString formEditorID;  // 70
};
static_assert(sizeof(BGSMusicType) == 0x78, "BGSMusicType size");
