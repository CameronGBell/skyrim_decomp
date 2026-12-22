// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3264b0 BGSMusicSingleTrack::DoUpdate_1402CADE0
// Adapted bodies: none.
#include "BGSMusicSingleTrack_3264b0.h"

// Handle the outro cue and loop boundary, and mark exhausted playback complete.
void BGSMusicSingleTrack::DoUpdate_1402CADE0()
{
    const unsigned now = mainSound.position();
    if ((ops->getState(this) == 1 || ops->getState(this) == 3) &&
        !mainSound.playing() && !outroSound.playing()) {
        state = 4;
        cueIndex = 0;
        lastPosition = 0;
        return;
    }

    if (ops->getState(this) == 3) {
        if (mainSound.playing()) {
// NOTE: An active transition requires a nonempty cue list and a valid cue index.
            const float* times = cues;
            const unsigned count = cueCount;
            const unsigned last = BGSMusicSingleTrackTime(times[count - 1]);
            if (last > lastPosition) {
                const unsigned next = BGSMusicSingleTrackTime(cues[cueIndex]);
                if (now >= next || next - now < 50) {
                    if (cueCount && outro) {
                        mainSound.fadeOut(BGSMusicSingleTrackFade(g_BGSMusicSingleTrackFadeOut));
                        outroSound.fadeIn(BGSMusicSingleTrackFade(g_BGSMusicSingleTrackFadeIn));
                    } else {
                        mainSound.seek(last);
                    }
                    lastPosition = last;
                } else {
                    lastPosition = now;
                }
            }
        } else {
            state = 4;
        }
    } else if (ops->getState(this) == 1 && loopsLeft && loop &&
               lastPosition != mainSound.position()) {
        const unsigned endTime = BGSMusicSingleTrackTime(loop->end);
        if (now >= endTime || endTime - now < 50) {
            mainSound.seek(BGSMusicSingleTrackTime(loop->start));
            --loopsLeft;
            lastPosition = now;
        }
    }
}
