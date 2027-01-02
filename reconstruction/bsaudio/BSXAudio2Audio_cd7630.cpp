// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; merged units; sibling symbol map through a merged unit; the pinned image listing).
// Code origin: drafted from the pinned image listing after reading the cited sibling bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd7630 BSXAudio2Audio::Functioncd7630
// Adapted bodies: none here; the header names those of the lock and of the two monitor lookups
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbstarray.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:84
#include "BSXAudio2Audio_cd7630.h"

#include <cstring>

namespace
{
    // guess: what the allocations made here are counted under.
    constexpr std::uint32_t kVoiceContext = 0x2C;

    constexpr std::uint32_t kStereo = 2;
}

// Makes a voice that plays into the speakers, the reverb and the asked monitors. The reverb starts silent.
IXAudio2SourceVoice* BSXAudio2Audio::Functioncd7630(const tWAVEFORMATEX* a_format, const BSTSmallArray<BSAudioMonitor::Request, 2>& a_requests, IXAudio2VoiceCallback* a_callback, bool a_music)
{
    AutoMemContext context(kVoiceContext);
    IXAudio2SourceVoice* voice = nullptr;
    if (a_format) {
        BSAutoLock<BSSpinLock> guard(g_monitorLock3273af8);

        // The speakers and the reverb come before the monitors.
        const std::uint32_t sendCount = a_requests._size + 2;
        const std::size_t   sendSize = sendCount * sizeof(XAUDIO2_SEND_DESCRIPTOR);
        AutoScrapBuffer buffer(sendSize, kScratchAlignment);
        XAUDIO2_SEND_DESCRIPTOR* const sends = static_cast<XAUDIO2_SEND_DESCRIPTOR*>(buffer.QPtr());
        std::memset(sends, 0, sendSize);
        const XAUDIO2_VOICE_SENDS sendList = { sendCount, sends };
        sends[0].Flags = XAUDIO2_SEND_USEFILTER;
        sends[0].pOutputVoice = masteringVoice;
        sends[1].Flags = XAUDIO2_SEND_USEFILTER;
        sends[1].pOutputVoice = g_reverbVoice3273ae0;

        XAUDIO2_SEND_DESCRIPTOR* send = &sends[2];
        for (std::uint32_t i = 0; i < a_requests._size; ++i, ++send) {
            const BSAudioMonitor::Request request = a_requests[i];
            if (QMonitorValid(request.QID())) {
                send->pOutputVoice = QMonitorVoice(request.QID());
            }
        }

        const std::uint32_t flags = a_music ? XAUDIO2_VOICE_MUSIC : 0;
        if (XAudio->CreateSourceVoice(&voice, a_format, flags, XAUDIO2_DEFAULT_FREQ_RATIO, a_callback, &sendList, nullptr) >= 0) {
            const float silence[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            voice->SetOutputMatrix(g_reverbVoice3273ae0, a_format->nChannels, kStereo, silence, 0);
            for (std::uint32_t i = 0; i < a_requests._size; ++i) {
                const BSAudioMonitor::Request request = a_requests[i];
                if (QMonitorValid(request.QID())) {
                    const float level = request.QLevel();
                    const float levels[4] = { level, level, level, level };
                    voice->SetOutputMatrix(QMonitorVoice(request.QID()), a_format->nChannels, kStereo, levels, 0);
                }
            }
        }
    }
    return voice;
}
