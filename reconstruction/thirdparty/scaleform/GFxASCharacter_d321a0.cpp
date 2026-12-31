// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing; sibling files named by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd321a0 GFxASCharacter::Functiond321a0
// CI hash: 0xd321a0 ?Functiond321a0@GFxASCharacter@@QEAAXXZ
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Smaller, Larger, a_left, a_right, kTwipsPerPixel, movie, drag, mouse, local, world, worldMatrix3D, perspective, view: GUESS(low)
#include "GFxASCharacter_d321a0.h"

// The smaller of two numbers.
static inline float Smaller(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The larger of two numbers.
static inline float Larger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Moves the character to where the mouse is when it is the one that is dragged.
void GFxASCharacter::Functiond321a0()
{
    constexpr double kTwipsPerPixel = 20.0;

    GFxMovieRoot* const    movie = GetMovieRoot();
    const DragState_d321a0 drag = movie->drag;
    if (this == drag.character) {
        const Point_d321a0 mouse = movie->mousePosition;
        Point_d321a0       local;
        GMatrix2D          world;
        if (parent) {
            world = parent->GetWorldMatrix();
        }
        world.TransformByInverse(&local, mouse);

        if (matrix3D || (parent && parent->HasMatrix3D(true))) {
            const GMatrix3D* const perspective = GetPerspectiveMatrix3D(true);
            const GMatrix3D* const view = GetViewMatrix3D(true);
            if (perspective) {
                GetMovieRoot()->screenToWorld.matPerspective = perspective;
            }
            if (view) {
                GetMovieRoot()->screenToWorld.matView = view;
            }
            // NOTE: original: the parent is not tested here, and the movie keeps the address of this local matrix after the block.
            const GMatrix3D worldMatrix3D = parent->GetWorldMatrix3D();
            GetMovieRoot()->screenToWorld.matWorld = &worldMatrix3D;
            GetMovieRoot()->screenToWorld.GetWorldPoint(&local);
        }

        local += drag.offset;
        if (drag.bound) {
            local.x = Larger(drag.boundLeft, Smaller(local.x, drag.boundRight));
            local.y = Larger(drag.boundTop, Smaller(local.y, drag.boundBottom));
        }

        Function08(false);
        SetStandardMember(kX, GASValue(local.x / kTwipsPerPixel), false);
        SetStandardMember(kY, GASValue(local.y / kTwipsPerPixel), false);
    }
}
