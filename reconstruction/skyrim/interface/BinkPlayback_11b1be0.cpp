// Source exposure: mixed (the pinned image listing; sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11b1be0 BinkPlayback::Play
// CI hash: 0x11b1be0 ?Play@BinkPlayback@@QEAA_NPEBD_N111111@Z
// Labels: in the header of the same name.
#include "BinkPlayback_11b1be0.h"

namespace
{
    constexpr std::int32_t kErrorChannel = 0;
}

// 0x11b1be0
// Plays the movie for as long as Update asks for another turn; true when every frame was shown.
bool BinkPlayback::Play(const char* a_name, bool a_arg2, bool a_quiet, bool a_arg4, bool a_preload, bool a_letterBoxed,
    bool a_flag7, bool a_flag8)
{
    state = 1;
    starting = true;
    if (bink || Open(a_name, a_quiet, a_preload, false)) {
        scale = g_moviePlayer->CalculateScale(bink->width, bink->height, a_letterBoxed);
        x = g_moviePlayer->CalculateXOffset(scale, bink->width, a_letterBoxed);
        y = g_moviePlayer->CalculateYOffset(scale, bink->height, a_letterBoxed);
        textures = CreateTextures11b2990(bink->width, bink->height, 4, 0x100, scale, x, y);
        if (!textures) {
            if (!a_quiet) {
                Function1c9850(kErrorChannel, kText_1abb380, a_name);
            }
            state = 0;
        } else {
            starting = false;
            if (a_flag7) {
                g_moviePlayer->unk01();
            }
            if (a_flag8) {
                g_moviePlayer->unk03();
            }
            while (Update(a_arg2, a_arg4, a_letterBoxed)) {
            }
            const bool finished = frame >= bink->frameCount;
            Close();
            if (a_flag7) {
                g_moviePlayer->unk02();
            }
            if (a_flag8) {
                g_moviePlayer->unk04();
            }
            return finished;
        }
    }
    starting = false;
    return false;
}
