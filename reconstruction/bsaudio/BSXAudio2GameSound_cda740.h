// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSXAudio2GameSound, BSXAudio2DataSrc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IXAudio2SourceVoice, XAUDIO2_BUFFER_2740, XAUDIO2_BUFFER_WMA_2740, WAVEFORMATEX2740, StreamBuffer2740, BSXAudio2GameSound::Functioncda740, Functioncda9d0, Functioncd53d0, BSXAudio2DataSrc::Functioncdc210, BSXAudio2DataSrc::Functioncdc0f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WAVEFORMATEX2740
{
    std::uint16_t wFormatTag;  // 00
};

class BSXAudio2DataSrc
{
public:
    std::uint32_t Functioncdc210();                                                // callee at 0xcdc210
    void Functioncdc0f0(std::uint32_t* a_outStart, std::uint32_t* a_outEnd) const; // callee at 0xcdc0f0

    std::uint8_t      unk00[0x0C];   // 00
    std::uint32_t     flags;         // 0C
    std::uint8_t      unk10[0x1C];   // 10
    std::uint16_t     blockAlign;    // 2C
    std::uint8_t      unk2E[0x2A];   // 2E
    WAVEFORMATEX2740* format;        // 58
    std::uint8_t      unk60[0x0C];   // 60
    std::uint32_t     packetCount;   // 6C
    std::uint8_t      unk70[0x38];   // 70
    std::uint32_t*    packetTable;   // A8
    std::uint32_t     bufferSize;    // B0
    std::uint32_t     unkB4;         // B4
    std::uint8_t*     bufferData;    // B8
};
static_assert(offsetof(BSXAudio2DataSrc, blockAlign) == 0x2C, "blockAlign offset");
static_assert(offsetof(BSXAudio2DataSrc, format) == 0x58, "format offset");
static_assert(offsetof(BSXAudio2DataSrc, packetCount) == 0x6C, "packetCount offset");
static_assert(offsetof(BSXAudio2DataSrc, packetTable) == 0xA8, "packetTable offset");
static_assert(offsetof(BSXAudio2DataSrc, bufferSize) == 0xB0, "bufferSize offset");
static_assert(offsetof(BSXAudio2DataSrc, bufferData) == 0xB8, "bufferData offset");

#pragma pack(push, 1)
struct XAUDIO2_BUFFER_2740
{
    std::uint32_t       Flags;
    std::uint32_t       AudioBytes;
    const std::uint8_t* pAudioData;
    std::uint32_t       PlayBegin;
    std::uint32_t       PlayLength;
    std::uint32_t       LoopBegin;
    std::uint32_t       LoopLength;
    std::uint32_t       LoopCount;
    void*               pContext;
};
static_assert(sizeof(XAUDIO2_BUFFER_2740) == 0x2C, "XAUDIO2_BUFFER_2740 size");

struct XAUDIO2_BUFFER_WMA_2740
{
    const std::uint32_t* pDecodedPacketCumulativeBytes;
    std::uint32_t        PacketCount;
};
#pragma pack(pop)

struct IXAudio2SourceVoice
{
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual std::int32_t SubmitSourceBuffer(const XAUDIO2_BUFFER_2740* pBuffer, const XAUDIO2_BUFFER_WMA_2740* pBufferWMA);  // 15 (0xA8)
    virtual std::int32_t FlushSourceBuffers();  // 16 (0xB0)
};

struct StreamBuffer2740
{
    std::uint32_t audioBytes;       // 00000
    std::uint32_t offset;           // 00004
    std::uint8_t  unk08[0x100];     // 00008
    std::uint8_t  data[0x10000];    // 00108
    std::uint8_t  unk10108[0x20];   // 10108
    std::uint8_t* pAudioData;       // 10128
};
static_assert(offsetof(StreamBuffer2740, data) == 0x108, "data offset");
static_assert(offsetof(StreamBuffer2740, pAudioData) == 0x10128, "pAudioData offset");

class BSXAudio2GameSound
{
public:
    void Functioncda740();                              // compared: 0xcda740
    void Functioncda9d0(StreamBuffer2740* a_buffer);    // callee at 0xcda9d0
    std::uint32_t Functioncd53d0(bool a_enabled);       // callee at 0xcd53d0

    std::uint8_t         unk00[0x50];        // 000
    std::uint32_t        soundType;          // 050
    std::uint8_t         unk54[0x08];        // 054
    std::uint32_t        flags;              // 05C
    std::uint8_t         unk60[0x4C];        // 060
    std::uint32_t        currentSample;      // 0AC
    std::uint8_t         unkB0[0x20];        // 0B0
    BSXAudio2DataSrc*    dataSrc;            // 0D0
    std::uint32_t        unkD8;              // 0D8
    std::uint16_t        unkDC;              // 0DC
    std::uint8_t         unkDE[0x46];        // 0DE
    std::uint32_t        unk124;             // 124
    IXAudio2SourceVoice* sourceVoice;        // 128
    std::uint8_t         unk130[0xD8];       // 130
    std::uint32_t        totalSubmitted;     // 208
    std::uint32_t        unk20C;             // 20C
    StreamBuffer2740*    streamBuffers[2];   // 210
};
static_assert(offsetof(BSXAudio2GameSound, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound, currentSample) == 0xAC, "currentSample offset");
static_assert(offsetof(BSXAudio2GameSound, dataSrc) == 0xD0, "dataSrc offset");
static_assert(offsetof(BSXAudio2GameSound, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(BSXAudio2GameSound, unkDC) == 0xDC, "unkDC offset");
static_assert(offsetof(BSXAudio2GameSound, unk124) == 0x124, "unk124 offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");
static_assert(offsetof(BSXAudio2GameSound, totalSubmitted) == 0x208, "totalSubmitted offset");
static_assert(offsetof(BSXAudio2GameSound, streamBuffers) == 0x210, "streamBuffers offset");
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound size");
