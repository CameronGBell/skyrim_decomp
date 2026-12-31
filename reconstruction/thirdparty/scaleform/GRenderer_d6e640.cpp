// Source exposure: mixed (the pinned image listing; community declarations through GRenderer.h; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd6e640 GRenderer::MakeViewAndPersp3D
// Adapted bodies: none.
#include "GRenderer_d6e640.h"
#include <math.h>

namespace
{
    constexpr double kPi = 3.14159265358979323846;
    constexpr float  kNearZ = 1.0f;
    constexpr float  kFarZ = 100000.0f;

    // The larger of two numbers.
    inline float Larger(float a_left, float a_right)
    {
        return a_left > a_right ? a_left : a_right;
    }
}

// Places the viewer in front of the middle of the frame, so far away that the frame fills the angle of view, and makes
// the two matrices for it. Without an angle the projection is a parallel one.
void GRenderer::MakeViewAndPersp3D(const GRectF& a_visFrameRectInTwips, GMatrix3D& a_matView, GMatrix3D& a_matPersp, float a_perspFOV, bool a_InvertY)
{
    const float height = static_cast<float>(fabs(a_visFrameRectInTwips.bottom - a_visFrameRectInTwips.top));
    const float width = static_cast<float>(fabs(a_visFrameRectInTwips.right - a_visFrameRectInTwips.left));
    const float centerX = (a_visFrameRectInTwips.left + a_visFrameRectInTwips.right) * 0.5f;
    const float centerY = (a_visFrameRectInTwips.top + a_visFrameRectInTwips.bottom) * 0.5f;

    float distance = width * 0.5f;
    if (!(a_perspFOV <= 0)) {  // written this way round, a value that is not a number counts as an angle
        distance /= tanf(static_cast<float>(a_perspFOV * kPi / 180.0) * 0.5f);
    }

    GPoint3<float> eye(centerX, centerY, Larger(-kFarZ, -distance));
    GPoint3<float> target(centerX, centerY, 0);
    GPoint3<float> up(0, a_InvertY ? 1.0f : -1.0f, 0);
    if (a_InvertY) {
        a_matView.SetView_d02450(eye, target, up);
    } else {
        a_matView.SetView_d026a0(eye, target, up);
    }

    if (a_perspFOV <= 0) {
        if (a_InvertY) {
            a_matPersp.SetParallel_d01980(width, height, kNearZ, kFarZ);
        } else {
            a_matPersp.SetParallel_d01ba0(width, height, kNearZ, kFarZ);
        }
    } else {
        if (a_InvertY) {
            a_matPersp.SetPerspective_d01c10(distance, width, height, kNearZ, kFarZ);
        } else {
            a_matPersp.SetPerspective_d01c90(distance, width, height, kNearZ, kFarZ);
        }
    }
}
