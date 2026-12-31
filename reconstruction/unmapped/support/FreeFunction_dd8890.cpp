// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd8890 Functiondd8890
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Adapted bodies: none.
#include "FreeFunction_dd8890.h"

// Performs hit-testing on a button character and its active hit-state child characters.
Character_dd8890* Functiondd8890(
    Character_dd8890*        a_self,
    const Point_dd8890&      a_pt,
    const TestParams_dd8890& a_params)
{
    if (!a_self->GetVisible() || a_params.ignore08 == a_self) {
        return nullptr;
    }

    if (!a_self->TestClipMask(a_params.root00, a_params.flags10)) {
        return nullptr;
    }

    Matrix2D_dd8890 mat = a_self->matrix58;
    Point_dd8890 localPt;
    if (a_self->Has3D(true)) {
        const Matrix3D_dd8890* persp = a_self->GetPerspective3D(true);
        const Matrix3D_dd8890* view = a_self->GetView3D(true);
        if (persp != nullptr) {
            a_self->GetMovieRoot()->persp120 = persp;
        }
        if (view != nullptr) {
            a_self->GetMovieRoot()->view128 = view;
        }
        Matrix3D_dd8890 world3D;
        a_self->GetWorldMatrix3D(&world3D);
        a_self->GetMovieRoot()->world130 = &world3D;
        a_self->GetMovieRoot()->screenToWorld110.GetWorldPoint(&localPt);
    } else {
        mat.TransformByInverse(&localPt, a_pt);
    }

    for (std::uint32_t i = 0; i < a_self->buttonDef110->recordsCount30; ++i) {
        const ButtonRecord_dd8890& rec = a_self->buttonDef110->records28[i];
        if (rec.id50 != 0x40000u && (rec.flags5C & 1u) != 0 && i < a_self->childCount128) {
            Character_dd8890* child = a_self->children120[i];
            if (child != nullptr) {
                Matrix2D_dd8890 childMat = child->matrix58;
                Point_dd8890 childPt;
                if (child->Has3D(true)) {
                    const Matrix3D_dd8890* persp = child->GetPerspective3D(true);
                    const Matrix3D_dd8890* view = child->GetView3D(true);
                    if (persp != nullptr) {
                        a_self->GetMovieRoot()->persp120 = persp;
                    }
                    if (view != nullptr) {
                        a_self->GetMovieRoot()->view128 = view;
                    }
                    Matrix3D_dd8890 world3D;
                    child->GetWorldMatrix3D(&world3D);
                    a_self->GetMovieRoot()->world130 = &world3D;
                    a_self->GetMovieRoot()->screenToWorld110.GetWorldPoint(&childPt);
                } else {
                    childPt = childMat.TransformByInverse(localPt);
                }

                if (child->PointTestLocal(childPt, 1)) {
                    return a_self;
                }
            }
        }
    }

    return nullptr;
}
