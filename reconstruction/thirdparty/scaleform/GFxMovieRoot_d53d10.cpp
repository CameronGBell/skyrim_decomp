// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd53d10 GFxMovieRoot_d53d10::TranslateToScreen
// CI hash: 0xd53d10 ?TranslateToScreen@GFxMovieRoot_d53d10@@QEAA?AUPointF_d53d10@@AEBU2@AEBUMatrix2D_d53d10@@@Z
#include "GFxMovieRoot_d53d10.h"

// Transforms a movie point in pixels into screen coordinates via the root level and viewport matrices.
PointF_d53d10 GFxMovieRoot_d53d10::TranslateToScreen(
    const PointF_d53d10&   a_in,
    const Matrix2D_d53d10& a_userMat)
{
    LevelSprite_d53d10* root = FindLevel(0);

    Matrix2D_d53d10 worldMat;
    root->GetWorldMatrix(&worldMat);

    Matrix2D_d53d10 mat = viewportMatrix;
    mat.Prepend(a_userMat);
    mat.Prepend(worldMat);

    return mat.Transform(PointF_d53d10(a_in.x * 20.0f, a_in.y * 20.0f));
}
