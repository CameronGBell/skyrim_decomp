// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b8620 KinectMenu::sub_14053BBA0
// Adapted bodies: none
#include "KinectMenu_5b8620.h"

// Update Kinect menu visibility and icon animation based on UI and player state.
void KinectMenu::sub_14053BBA0()
{
    if (!movie10)
    {
        return;
    }

    if (!gKinectState->CheckActive()
        || gKinectUI->IsMenuOpen(&gKinectMenuNames->name178)
        || gKinectFlagObj->flag20 != 0
        || (gKinectPlayer->flagsB12 & 0x04) != 0)
    {
        movie10->SetVisible(false);
        gKinectState->SetActive(true);
        return;
    }

    bool shown = gKinectUI->IsShown();
    movie10->SetVisible(true);
    if (!shown)
    {
        InvokeKinectMethod(
            obj38,
            ptr48,
            nullptr,
            gKinectHideName,
            nullptr,
            0,
            (type40 & 0x8F) == 0x08);
        gKinectState->SetActive(true);
        return;
    }

    if (gKinectState->NeedsUpdate())
    {
        InvokeKinectMethod(
            obj38,
            ptr48,
            nullptr,
            gKinectShowName,
            nullptr,
            0,
            (type40 & 0x8F) == 0x08);
        gKinectState->SetActive(false);
    }
}
