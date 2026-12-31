// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicSingleTrack::DoPause, BSSoundHandle::FadeOutAndRelease, BSSoundHandle::Pause, trackStatus, trackHandle, finaleHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicTrack, BGSMusicSingleTrack, GetTrackKind, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, gap0C, gap20, unk04: GUESS(low); virtual slots and padding read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSoundHandle
{
    bool FadeOutAndRelease(std::uint16_t a_fadeMilliseconds);
    bool Pause();

    std::uint32_t soundID;
    std::uint8_t unk04[0x8];
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BGSMusicTrack
{
public:
    virtual ~BGSMusicTrack();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual std::uint32_t GetTrackKind();

    std::uint32_t trackStatus;
    std::uint8_t gap0C[0x20 - 0x0C];
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");
static_assert(offsetof(BGSMusicTrack, trackStatus) == 0x8, "track status offset");

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    void DoPause();

    void FadeOut(std::uint16_t milliseconds)
    {
        trackHandle.FadeOutAndRelease(milliseconds);
        finaleHandle.FadeOutAndRelease(milliseconds);
    }

    std::uint8_t gap20[0x68 - 0x20];
    BSSoundHandle trackHandle;
    BSSoundHandle finaleHandle;
};
static_assert(offsetof(BGSMusicSingleTrack, trackHandle) == 0x68, "track handle offset");
static_assert(offsetof(BGSMusicSingleTrack, finaleHandle) == 0x74, "finale handle offset");
static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "BGSMusicSingleTrack size");
