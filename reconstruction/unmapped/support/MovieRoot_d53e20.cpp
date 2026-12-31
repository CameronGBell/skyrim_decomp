// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd53e20 MovieRoot_d53e20::TranslateRectToScreen
// CI hash: 0xd53e20 ?TranslateRectToScreen@MovieRoot_d53e20@@QEAA?AURect_d53e20@@AEBU2@AEBUMatrix2D_d53d10@@@Z
// Adapted bodies: MovieRoot_d53e20::TranslateRectToScreen follows GFxMovieRoot_d53d10::TranslateToScreen (reconstruction/thirdparty/scaleform/GFxMovieRoot_d53d10.cpp, CC0-1.0)
#include "MovieRoot_d53e20.h"

// Transforms a movie rectangle in pixels into screen coordinates via the root level and viewport matrices.
Rect_d53e20 MovieRoot_d53e20::TranslateRectToScreen(const Rect_d53e20& a_rect, const Matrix2D_d53d10& a_userMatrix)
{
    LevelSprite_d53d10* const root = FindLevel(0);

    Matrix2D_d53d10 worldMatrix;
    root->GetWorldMatrix(&worldMatrix);

    ScreenMatrix_d53e20 matrix(viewportMatrix);
    matrix.Prepend(a_userMatrix);
    matrix.Prepend(worldMatrix);

    const Rect_d53e20 twips(a_rect.left * kTwipsPerPixel, a_rect.top * kTwipsPerPixel, a_rect.right * kTwipsPerPixel, a_rect.bottom * kTwipsPerPixel);
    Rect_d53e20       result;
    matrix.EncloseTransform_d035f0(&result, twips);
    return result;
}
