// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xae9230 hkbClipGenerator::startEcho
// CI hash: 0xae9230 ?startEcho@hkbClipGenerator@@QEAAXM@Z
// Adapted bodies: none
#include "hkbClipGenerator_ae9230.h"

// The copy starts at the full weight that the others leave and fades from there. When there is no room for another copy, it
// takes the place of the one with the smallest weight, if that has faded enough.
void hkbClipGenerator::startEcho(float a_timestep)
{
    if (mode == kModeUserControlled) {
        return;
    }

    // How far the clip is past the length it plays; a clip that is not there yet counts from the start of the animation.
    AnimationControl* control = animationControl;
    const float       length = Functionaea620() + control->cropStartAmountLocalTime;
    float             offset = localTime - length;
    if (!(offset >= 0.0f)) {
        if (control->binding && control->binding->animation) {
            offset += control->binding->animation->duration;
        } else {
            offset = 0.0f;
        }
    }
    ClearIgnoreStartTime();
    activateInternal();
    if (a_timestep == 0.0f) {
        echos.setSize(0);
        return;
    }

    // The older copies keep their place in the animation.
    const int   numEchos = echos._size;
    int         minIndex = -1;
    float       minWeight = 1.0f;
    float       sumWeight = 0.0f;
    const float duration = GetHkaDefaultAnimationControl_140A0D770();
    for (int i = 0; i < numEchos; ++i) {
        Echo& echo = echos._data[i];
        echo.offsetLocalTime += offset;
        if (echo.offsetLocalTime > duration && mode == kModeLooping) {
            echo.offsetLocalTime -= duration;
        }
        sumWeight += echo.weight;
        if (echos._data[i].weight < minWeight) {
            minWeight = echos._data[i].weight;
            minIndex = i;
        }
    }

    if (numEchos >= g_maxEchoes20c2520 && !(minWeight < 1.0f - sumWeight)) {
        return;
    }
    if (numEchos < g_maxEchoes20c2520) {
        echos.setSize(numEchos + 1);
        minIndex = numEchos;
    }
    Echo& echo = echos._data[minIndex];
    echo.offsetLocalTime = offset;
    echo.dwdt = -1.0f / a_timestep;
    echo.weight = 1.0f - sumWeight;
}
