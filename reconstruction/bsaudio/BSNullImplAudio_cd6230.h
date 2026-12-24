// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through BSGameSound_cd56b0.h, CommonLibSSE-NG declarations; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: adapted from the merged unit bsaudio/BSXAudio2Audio_cd6fb0 (0xcd6fb0): the same release on another audio class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudio_cd6230, BSNullImplAudio_cd6230: EXE_RTTI STANDIN; the table of BSNullImplAudio, a class derived from BSAudio, holds this function in slot 4; the address is appended because the merged declarations lack that slot
// BSAudio_cd6230::Init, BSAudio_cd6230::Shutdown, BSAudio_cd6230::GetGameSound, BSAudio_cd6230::ReleaseGameSound: CRASHLOGGER_PDB(59818@2026.10.24); slots 1 to 4 of the PDB's table layout, which the overrides here share
// BSAudioListener, unk08, audioListener: CRASHLOGGER_PDB(59818@2026.10.24); the members of the PDB's layout
// REX::W32::HWND: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BSAudio.h
// a_window, a_init, a_sound: GUESS(low); the override of GetGameSound (0xcd6180) passes its argument on to the BSGameSound constructor
// BSGameSound, SoundInit: from the merged header BSGameSound_cd56b0.h, labelled there
// AutoMemContext: from the merged header AutoMemContext.h, labelled there
#pragma once

#include "BSGameSound_cd56b0.h"

namespace REX
{
    namespace W32
    {
        struct HWND;
    }
}

class BSAudioListener;

// The audio backend interface, up to the slot this unit needs. The merged bsaudio/BSAudio.h leaves out the destructor
// and both game sound slots and lists the others in another order; the merged declaration of BSNullImplAudio has only
// the destructor slot. Neither can place ReleaseGameSound.
class BSAudio_cd6230
{
public:
    virtual ~BSAudio_cd6230();                                      // 00
    virtual bool Init(REX::W32::HWND* a_window);                    // 01
    virtual void Shutdown();                                        // 02
    virtual BSGameSound* GetGameSound(const SoundInit& a_init) = 0; // 03
    virtual void ReleaseGameSound(BSGameSound* a_sound) = 0;        // 04

    std::uint64_t    unk08;          // 08
    BSAudioListener* audioListener;  // 10
};
static_assert(sizeof(BSAudio_cd6230) == 0x18, "BSAudio_cd6230 size");

// The audio backend that plays nothing.
class BSNullImplAudio_cd6230 : public BSAudio_cd6230
{
public:
    ~BSNullImplAudio_cd6230() override;
    bool Init(REX::W32::HWND* a_window) override;
    void Shutdown() override;
    BSGameSound* GetGameSound(const SoundInit& a_init) override;
    void ReleaseGameSound(BSGameSound* a_sound) override;  // compared: 0xcd6230
};
static_assert(sizeof(BSNullImplAudio_cd6230) == 0x18, "BSNullImplAudio_cd6230 size");
