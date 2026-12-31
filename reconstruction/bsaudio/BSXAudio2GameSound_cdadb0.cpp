// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdadb0 BSXAudio2GameSound::OutputModelChangedImpl
// Adapted bodies: none
#include "BSXAudio2GameSound_cdadb0.h"

// Applies a new output model: the levels in the speakers, in the reverb and in the monitors, then the volume.
void BSXAudio2GameSound::OutputModelChangedImpl()
{
    if (sourceVoice && outputModel) {
        if (outputModel->DoGetHasSpeakerBias()) {
            const AutoScrapBuffer buffer(dspSettings.DstChannelCount * sizeof(float), kScratchAlignment);
            float* const          levels = static_cast<float*>(buffer.QPtr());
            for (std::uint32_t channel = 0; channel < dspSettings.SrcChannelCount; ++channel) {
                outputModel->DoGetSpeakerBias(dspSettings.SrcChannelCount, channel, dspSettings.DstChannelCount, levels);
                for (std::uint32_t speaker = 0; speaker < dspSettings.DstChannelCount; ++speaker) {
                    dspSettings.pMatrixCoefficients[dspSettings.SrcChannelCount * speaker + channel] = levels[speaker];
                }
            }
            sourceVoice->SetOutputMatrix(g_xAudio2Audio3273b28->QMasteringVoice(), dspSettings.SrcChannelCount, dspSettings.DstChannelCount, dspSettings.pMatrixCoefficients, 0);
        } else {
            sourceVoice->SetOutputMatrix(g_xAudio2Audio3273b28->QMasteringVoice(), dspSettings.SrcChannelCount, dspSettings.DstChannelCount,
                dspSettings.SrcChannelCount == kStereo ? g_stereoLevels1a20ed0 : g_monoLevels1a20eb8, 0);
        }

        if (g_xAudio2Audio3273b28->QReverbVoicecd7620()) {
            const float level = outputModel->DoGetReverbSendLevel();
            const float levels[kStereo * kStereo] = { level, level, level, level };
            const std::uint32_t channels = src->nChannels;
            sourceVoice->SetOutputMatrix(g_xAudio2Audio3273b28->QReverbVoicecd7620(), channels, kStereo, levels, 0);
        }

        for (auto it = requests.begin(); it != requests.end(); ++it) {
            const std::uint32_t monitor = it->QID();
            const float         level = outputModel->DoGetSupportsMonitor(monitor) ? it->QLevel() : 0.0f;
            g_xAudio2Audio3273b28->SetMonitorMix(sourceVoice, BSAudioMonitor::Request(monitor, level));
        }

        Functioncd5ab0(volume);
    }
}
