// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcda740 BSXAudio2GameSound::Functioncda740
// Adapted bodies: none
#include "BSXAudio2GameSound_cda740.h"

#include <cstring>

namespace {
constexpr std::uint32_t kStreamFlagBit = 25;
constexpr std::uint32_t kStreamBufferCapacity = 0x10000;
constexpr std::uint32_t kStreamBufferCount = 2;
constexpr std::uint32_t kEndOfStreamFlag = 0x40;
constexpr std::uint32_t kLoopTypeMask = 0x3800;
constexpr std::uint32_t kLoopInfinite = 255;
constexpr std::uint16_t kWmaFormatTag = 0x161;

inline bool IsSuccess2740(std::int32_t a_hr)
{
    return a_hr >= 0;
}
}

// Submits either initial streaming chunks or a single non-streaming buffer to the XAudio2 source voice.
void BSXAudio2GameSound::Functioncda740()
{
    BSXAudio2DataSrc* const src = dataSrc;
    const std::uint32_t shifted = src->flags >> kStreamFlagBit;
    if ((static_cast<std::uint8_t>(shifted) & 1u) != 0) {
        sourceVoice->FlushSourceBuffers();
        flags &= ~2u;
        currentSample = 0;

        BSXAudio2DataSrc* const streamSrc = dataSrc;
        const std::uint32_t halfSize = streamSrc->bufferSize >> 1;
        std::uint8_t* const rawData = streamSrc->bufferData;
        totalSubmitted = 0;

        for (std::uint32_t i = 0; i < kStreamBufferCount; ++i) {
            streamBuffers[i]->audioBytes = halfSize;
            memcpy_s(streamBuffers[i]->data, kStreamBufferCapacity, rawData + i * halfSize, halfSize);
            streamBuffers[i]->pAudioData = streamBuffers[i]->data;
            streamBuffers[i]->offset = totalSubmitted;
            totalSubmitted += halfSize;
            Functioncda9d0(streamBuffers[i]);
        }
        return;
    }

    XAUDIO2_BUFFER_2740 buffer = {};
    buffer.pAudioData = src->bufferData;
    buffer.Flags = kEndOfStreamFlag;
    buffer.AudioBytes = src->bufferSize;
    buffer.PlayBegin = unk124 ? unk124 : src->Functioncdc210();
    buffer.PlayLength = 0;

    if ((soundType & kLoopTypeMask) != 0) {
        std::uint32_t loopStart;
        std::uint32_t loopEnd;
        dataSrc->Functioncdc0f0(&loopStart, &loopEnd);
        if (buffer.PlayBegin < loopEnd) {
            buffer.LoopLength = loopEnd - loopStart;
            buffer.LoopCount = kLoopInfinite;
            buffer.LoopBegin = loopStart;
        } else {
            buffer.LoopBegin = 0;
            buffer.LoopLength = 0;
            buffer.LoopCount = 0;
        }
    }

    if (sourceVoice) {
        bool submitted;
        if (kWmaFormatTag == src->format->wFormatTag && dataSrc->packetCount > 0 && dataSrc->blockAlign != 0) {
            XAUDIO2_BUFFER_WMA_2740 wma;
            wma.PacketCount = src->bufferSize / dataSrc->blockAlign;
            wma.pDecodedPacketCumulativeBytes = dataSrc->packetTable;
            submitted = IsSuccess2740(sourceVoice->SubmitSourceBuffer(&buffer, &wma));
        } else {
            submitted = IsSuccess2740(sourceVoice->SubmitSourceBuffer(&buffer, nullptr));
        }
        if (submitted) {
            ++unkDC;
            ++unkD8;
            return;
        }
    }

    Functioncd53d0(false);
}
