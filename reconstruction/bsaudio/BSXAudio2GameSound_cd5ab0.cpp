// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd5ab0 BSXAudio2GameSound::sub_140BF9B70
// Adapted bodies: none
#include "BSXAudio2GameSound_cd5ab0.h"

void BSXAudio2GameSound::sub_140BF9B70(float a_volume)
{
    volume = a_volume;
    float& vol = volume;
    if (a_volume > 1.0f)
        vol = 1.0f;
    else if (!(a_volume >= 1e-5f))
        vol = 1e-5f;
    Slot24();
}
