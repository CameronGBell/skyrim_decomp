// Source exposure: mixed (the pinned image listing and community declarations and the other sources credited in the included headers).
// Code origin: original reconstruction except for the monitor lookup adapted from FreeFunction_cd88c0.cpp at 41e2695adf (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSXAudio2Audio, IXAudio2SubmixVoice, XAudio2Monitor, monitorAPO, submixVoice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); through BSAudio_cd7470.h
// MonitorMixer_cd7ad0, MonitorSource_cd7ad0, VoiceDetails_cd7ad0, MonitorMix_cd7ad0: GUESS(low) STANDIN; the monitor table and matrix dimensions suggest stereo mixing
// SetMonitorMix, GetDetails, SetOutputMatrix, VoiceForMonitor, flags, channels, sampleRate, index, level, a_index, a_voice, a_mix, details, slots, gain, matrix, kStereo, kLevelScale: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low)
#pragma once

#include "bsaudio/BSAudio_cd7470.h"

struct VoiceDetails_cd7ad0
{
    std::uint32_t flags;       // 00
    std::uint32_t channels;    // 04
    std::uint32_t sampleRate;  // 08
};

struct MonitorMix_cd7ad0
{
    std::uint16_t index;  // 00
    std::uint16_t level;  // 02
};

class MonitorSource_cd7ad0
{
public:
    virtual void GetDetails(VoiceDetails_cd7ad0*);
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual long SetOutputMatrix(IXAudio2SubmixVoice*, unsigned, unsigned, const float*, unsigned);  // 10
};

// Return the monitor's voice only when both parts have been created.
// noinline: the monitor lookup is called out of line at 0xcd88c0.
__declspec(noinline) static inline IXAudio2SubmixVoice* VoiceForMonitor(unsigned a_index)
{
    return g_monitorSlots20cc7e0[a_index].monitorAPO && g_monitorSlots20cc7e0[a_index].submixVoice
        ? g_monitorSlots20cc7e0[a_index].submixVoice
        : nullptr;
}

class MonitorMixer_cd7ad0 : public BSXAudio2Audio
{
public:
    void SetMonitorMix(MonitorSource_cd7ad0* a_voice, const MonitorMix_cd7ad0& a_mix);
};
