// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSXAudio2GameSound, BSXAudio2GameSound::Func14_140BFE130: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSoundVoice, BSXAudio2GameSoundVoiceOps, BSXAudio2GameSoundState, BSXAudio2GameSoundOps, BSXAudio2GameSoundStream, BSXAudio2GameSoundBlock, BSXAudio2GameSoundClock, context, queued, samples, ops, slots, readState, refresh, stop, other, length, offset, flags, bit, BSXAudio2GameSoundHasBit, format, size, request, ready, poll, submit, started, stream, queueDepth, index, checked, cursor, voice, position, blocks, unknown08, unknown60, unknownB0, unknownD8, unknownE0, unknown120, unknown130, unknown20C, unknown00, unknown10: GUESS(low)
#pragma once

struct BSXAudio2GameSoundState
{
    void* context;
    unsigned queued;
    unsigned long long samples;
};

struct BSXAudio2GameSoundVoice;
struct BSXAudio2GameSoundVoiceOps
{
    void* slots[25];
    void (*readState)(BSXAudio2GameSoundVoice*, BSXAudio2GameSoundState*);
};

struct BSXAudio2GameSoundVoice
{
    BSXAudio2GameSoundVoiceOps* ops;
};

class BSXAudio2GameSound;
struct BSXAudio2GameSoundOps
{
    void* slots[3];
    void (*stop)(BSXAudio2GameSound*, bool);
    void* other[9];
    void (*refresh)(BSXAudio2GameSound*);
};

struct BSXAudio2GameSoundBlock
{
    unsigned length;
    unsigned offset;
};

struct BSXAudio2GameSoundStream
{
    unsigned char unknown00[12];
    unsigned flags;
    unsigned char unknown10[0x48];
    unsigned short* format;
    unsigned unknown60;
    unsigned size;

    bool request(BSXAudio2GameSoundBlock*);  // external: 0xcdc2e0
    bool ready();  // external: 0xcdc3d0
};

extern unsigned (*BSXAudio2GameSoundClock)();  // external: 0x17c8438

class BSXAudio2GameSound
{
public:
    bool Func14_140BFE130();
    bool poll();  // external: 0xcd5af0
    void submit(BSXAudio2GameSoundBlock*);  // external: 0xcda9d0

    BSXAudio2GameSoundOps* ops;
    unsigned char unknown08[0x54];
    unsigned flags;
    unsigned char unknown60[0x4C];
    unsigned started;
    unsigned char unknownB0[0x20];
    BSXAudio2GameSoundStream* stream;
    unsigned unknownD8;
    unsigned short queueDepth;
    unsigned short index;
    unsigned char unknownE0[0x3C];
    unsigned checked;
    unsigned unknown120;
    unsigned cursor;
    BSXAudio2GameSoundVoice* voice;
    unsigned char unknown130[0xD8];
    unsigned position;
    unsigned unknown20C;
    BSXAudio2GameSoundBlock* blocks[2];
};
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "sound size");
