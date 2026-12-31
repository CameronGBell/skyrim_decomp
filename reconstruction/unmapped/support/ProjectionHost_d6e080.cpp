// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd6e080 ProjectionHost_d6e080::Reproject
#include "ProjectionHost_d6e080.h"

// Reprojects a 3D transform matrix from source viewport transform a_srcMat into destination viewport transform a_dstMat.
void ProjectionHost_d6e080::Reproject(
    Matrix3D_d6e080* a_mat,
    const Matrix3D_d6e080& a_proj,
    const Matrix2D_d6e080& a_srcMat,
    const Matrix2D_d6e080& a_dstMat)
{
    Matrix3D_d6e080 view;
    Matrix3D_d6e080 persp;

    const float left1 = (a_srcMat.tx + 1.0f) / a_srcMat.sx;
    const float top1 = -((a_srcMat.ty - 1.0f) / a_srcMat.sy);
    const float fovRad = std::atanf(1.0f / a_proj.m[0][0]);
    const float fovDeg = static_cast<float>((static_cast<double>(fovRad + fovRad) * 180.0) / 3.1415926535897932);

    Rect_d6e080 rect;
    rect.left = left1;
    rect.top = top1;
    rect.right = 2.0f / a_srcMat.sx + left1;
    rect.bottom = top1 - 2.0f / a_srcMat.sy;

    BuildViewAndPersp(rect, &view, &persp, fovDeg, false);

    persp.Invert(persp, persp);
    a_mat->Append(persp);
    view.Invert(view, view);
    a_mat->Append(view);

    a_dstMat.FillNegatedRect(rect);

    BuildViewAndPersp(rect, &view, &persp, fovDeg, false);

    a_mat->Append(view);
    a_mat->Append(persp);
}
