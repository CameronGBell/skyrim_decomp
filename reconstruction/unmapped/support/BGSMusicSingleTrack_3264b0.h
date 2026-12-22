// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSMusicSingleTrack, BGSMusicSingleTrack::DoUpdate_1402CADE0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMusicSingleTrackSound, BGSMusicSingleTrackLoop, BGSMusicSingleTrackOps, BGSMusicSingleTrackTime, BGSMusicSingleTrackFade, g_BGSMusicSingleTrackFadeOut, g_BGSMusicSingleTrackFadeIn, data, start, end, slots, getState, position, playing, fadeOut, fadeIn, seek, ops, state, unknown0C, outro, unknown30, cues, unknown40, cueCount, unknown4C, cueIndex, loopsLeft, lastPosition, loop, mainSound, outroSound: GUESS(low)
#pragma once

struct BGSMusicSingleTrackSound
{
    unsigned data[3];

    unsigned position();
    bool playing();
    void fadeOut(unsigned short duration);
    void fadeIn(unsigned short duration);
    void seek(unsigned time);
};

struct BGSMusicSingleTrackLoop
{
    float start;
    float end;
};

class BGSMusicSingleTrack;
struct BGSMusicSingleTrackOps
{
    void* slots[8];
    unsigned (*getState)(BGSMusicSingleTrack*);
};

unsigned BGSMusicSingleTrackTime(float seconds);
unsigned short BGSMusicSingleTrackFade(float seconds);
extern float g_BGSMusicSingleTrackFadeOut;
extern float g_BGSMusicSingleTrackFadeIn;

class BGSMusicSingleTrack
{
public:
    void DoUpdate_1402CADE0();

    const BGSMusicSingleTrackOps* ops;
    unsigned state;
    char unknown0C[0x20];
    unsigned outro;
    char unknown30[8];
    float* cues;
    char unknown40[8];
    unsigned cueCount;
    unsigned unknown4C;
    unsigned cueIndex;
    unsigned loopsLeft;
    unsigned lastPosition;
    BGSMusicSingleTrackLoop* loop;
    BGSMusicSingleTrackSound mainSound;
    BGSMusicSingleTrackSound outroSound;
};
static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "Track size");
