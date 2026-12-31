// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15ed460 LoadingPanel15ed460::Function15ed460
// CI hash: 0x15ed460 ?Function15ed460@LoadingPanel15ed460@@QEAA_NXZ
// shade, moving, shown, text, picture: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "LoadingPanel15ed460.h"

// Draws the panel with the present picture of the animation. The dimmer goes over the screen three times, as in the original.
bool LoadingPanel15ed460::Function15ed460()
{
    UI_element& shade = dimmer;
    shade.Draw();
    shade.Draw();
    shade.Draw();

    std::uint32_t shown = frame;
    if (shown >= g_frameCount369aff0) {
        shown %= g_frameCount369aff0;
    }
    UI_image& moving = animation;
    moving.SetPicture(g_frames369b000[shown]->picture);
    moving.SetBounds(UIRect(0.0f, 0.0f, kAnimationWidth, kAnimationHeight));
    moving.MoveCentre(kAnimationX, kAnimationY);
    moving.Draw();

    UI_element& text = message;
    text.Draw();
    UI_element& picture = background;
    picture.Draw();

    if (elapsed > kShortTime) {
        if (isDone) {
            return false;
        }
        return elapsed < kLongTime;
    }
    return true;
}
