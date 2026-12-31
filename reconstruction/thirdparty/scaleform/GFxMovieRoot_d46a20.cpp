// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd46a20 GFxMovieRoot_d46a20::DisplayTopmostLevels
// CI hash: 0xd46a20 ?DisplayTopmostLevels@GFxMovieRoot_d46a20@@QEAAXPEAUGFxDisplayContext_d46a20@@@Z
#include "GFxMovieRoot_d46a20.h"

// Displays each topmost level with its parent world transform and restores context pointers.
void GFxMovieRoot_d46a20::DisplayTopmostLevels(GFxDisplayContext_d46a20* a_ctx)
{
    Matrix2D_d46a20* savedMat2d = a_ctx->mat2d;
    Cxform_d46a20* savedCxform = a_ctx->cxform;
    Matrix3D_d46a20* savedMat3d = a_ctx->mat3d;

    std::size_t count = topmostCount;
    for (std::size_t i = 0; i < count; ++i) {
        TopmostEntry_d46a20* entry = topmostLevels[i];

        Matrix2D_d46a20 mat2d = entry->parent->FetchWorldMatrix();
        Cxform_d46a20 cxform = entry->parent->FetchWorldCxform();
        Matrix3D_d46a20 mat3d = entry->parent->FetchWorldMatrix3D();

        a_ctx->mat3d = &mat3d;
        a_ctx->mat2d = &mat2d;
        a_ctx->cxform = &cxform;
        entry->Display(a_ctx);
    }

    a_ctx->mat2d = savedMat2d;
    a_ctx->cxform = savedCxform;
    a_ctx->mat3d = savedMat3d;
}
