// Source exposure: mixed (the pinned image listing and community declarations and the other sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the monitor declarations in BSAudio_cd7470.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xcd7ad0 MonitorMixer_cd7ad0::SetMonitorMix
// CI hash: 0xcd7ad0 ?SetMonitorMix@MonitorMixer_cd7ad0@@QEAAXPEAVMonitorSource_cd7ad0@@AEBUMonitorMix_cd7ad0@@@Z
// Adapted bodies: none
#include "MonitorMixer_cd7ad0.h"

// Feed both monitor channels at the same level for mono and stereo source voices.
void MonitorMixer_cd7ad0::SetMonitorMix(MonitorSource_cd7ad0* a_voice, const MonitorMix_cd7ad0& a_mix)
{
    constexpr unsigned kStereo = 2;
    constexpr float kLevelScale = 1.0f / 65535.0f;
    if (!a_voice) {
        return;
    }
    VoiceDetails_cd7ad0 details{};
    a_voice->GetDetails(&details);
    const auto& slots = g_monitorSlots20cc7e0;
    if (slots[a_mix.index].monitorAPO && slots[a_mix.index].submixVoice &&
        details.channels <= kStereo) {
        const float gain = a_mix.level * kLevelScale;
        const float matrix[kStereo * kStereo] = { gain, gain, gain, gain };
        a_voice->SetOutputMatrix(VoiceForMonitor(a_mix.index), details.channels, kStereo, matrix, 0);
    }
}
