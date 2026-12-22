// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x220d40 NiControllerSequence::sub_1401CEC40
// CI hash: 0x220d40 ?LoadSequenceState@NiControllerSequence@@QEAAXPEAVSequenceLoadBuffer@@M@Z
// Adapted bodies: none
#include "NiControllerSequence_220d40.h"

// Loads serialized timing and state fields for a controller sequence and updates active sequences.
void NiControllerSequence::LoadSequenceState(SequenceLoadBuffer* a_buf, float a_baseTime)
{
    float elapsed = 0.0f;
    a_buf->LoadDataEndian(&elapsed, sizeof(elapsed), sizeof(elapsed));
    offset = elapsed - a_baseTime;

    std::uint8_t rawState = 0;
    a_buf->LoadDataEndian(&rawState, sizeof(rawState), sizeof(rawState));
    state = rawState;

    a_buf->LoadDataEndian(&weight, sizeof(weight), sizeof(weight));
    a_buf->LoadDataEndian(&frequency, sizeof(frequency), sizeof(frequency));
    a_buf->LoadDataEndian(&destFrame, sizeof(destFrame), sizeof(destFrame));

    lastTime = -3.4028234663852886e+38f;
    weightedLastTime = -3.4028234663852886e+38f;

    if (state >= 1U && state <= 3U) {
        Update(a_baseTime + offset, true);
    }
}
