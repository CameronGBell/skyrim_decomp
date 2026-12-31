// Source exposure: mixed (community declarations; the public Fallout 3 and Fallout 4 siblings only as resemblances the origin check reports, not opened; CrashLogger PDB names; guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSXAudio2GameSound, Unk_17: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundType, flags, sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// SeekToSample, Functioncda740, BSXAudio2DataSrc, Functioncdc0f0, src, StopVoice, FlushQueuedBuffers: GUESS(low); as in the merged BSXAudio2GameSound_cda650.h and BSXAudio2DataSrc.h
// TestBit, a_flags, a_bit: GUESS(low); as in the merged BSXAudio2GameSound_cdac40.h
// ExitLoop, a_operationSet, loopStart, loopEnd, kLoopingTypes, kSeekToLoopEndBit, kPlayingBit, kLoopLeftBit, kKeepsBuffers, kPlayingStates, the numbered slots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IXAudio2SourceVoice
{
    virtual void         Slot00();  // 00
    virtual void         Slot01();  // 01
    virtual void         Slot02();  // 02
    virtual void         Slot03();  // 03
    virtual void         Slot04();  // 04
    virtual void         Slot05();  // 05
    virtual void         Slot06();  // 06
    virtual void         Slot07();  // 07
    virtual void         Slot08();  // 08
    virtual void         Slot09();  // 09
    virtual void         Slot0A();  // 0A
    virtual void         Slot0B();  // 0B
    virtual void         Slot0C();  // 0C
    virtual void         Slot0D();  // 0D
    virtual void         Slot0E();  // 0E
    virtual void         Slot0F();  // 0F
    virtual void         Slot10();  // 10
    virtual void         Slot11();  // 11
    virtual void         Slot12();  // 12
    virtual void         Slot13();  // 13
    virtual std::int32_t StopVoice(std::uint32_t a_flags, std::uint32_t a_operationSet);  // 14
    virtual void         Slot15();                                                       // 15
    virtual std::int32_t FlushQueuedBuffers();                                           // 16
    virtual void         Slot17();                                                       // 17
    virtual std::int32_t ExitLoop(std::uint32_t a_operationSet);                         // 18
};

class BSXAudio2DataSrc
{
public:
    void Functioncdc0f0(std::uint32_t* a_outStart, std::uint32_t* a_outEnd) const;  // callee at 0xcdc0f0
};

// Test one bit of a flag word, taking the word and the bit index by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSXAudio2GameSound
{
public:
    // Parts of soundType. guess: the two kinds of looping sounds, and the sounds whose queue stays on a stop.
    static constexpr std::uint32_t kLoopingTypes = 0x3000;
    static constexpr std::uint32_t kSeekToLoopEndBit = 12;
    static constexpr std::uint32_t kKeepsBuffers = 0x820;
    // Parts of flags. guess: bit 5 is set while the sound plays, bit 19 once its loop was left.
    static constexpr std::uint32_t kPlayingBit = 5;
    static constexpr std::uint32_t kLoopLeftBit = 19;
    static constexpr std::uint32_t kPlayingStates = 0x60;

    void Unk_17();  // compared: 0xcdac90; slot 17 of the class's table

    void SeekToSample(std::uint32_t a_sample);  // callee at 0xcda650
    void Functioncda740();                      // callee at 0xcda740

    std::uint8_t         unk000[0x50];  // 000
    std::uint32_t        soundType;     // 050
    std::uint32_t        unk054[2];     // 054
    std::uint32_t        flags;         // 05C
    std::uint8_t         unk060[0x70];  // 060
    BSXAudio2DataSrc*    src;           // 0D0
    std::uint8_t         unk0D8[0x50];  // 0D8
    IXAudio2SourceVoice* sourceVoice;   // 128
};
static_assert(offsetof(BSXAudio2GameSound, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "src offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");
