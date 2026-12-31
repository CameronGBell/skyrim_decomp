// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0xdf0aa0 UpdateDisplayTransform_df0aa0
// Adapted bodies: none
#include "FreeFunction_df0aa0.h"

// Updates display context 2D/3D transforms, color transform, and renderer 3D view/projection state for a character.
void UpdateDisplayTransform_df0aa0(DisplayContext_df0aa0* a_ctx, const SavedState_df0aa0* a_saved,
                                   CharObj_df0aa0* a_char, Matrix2D_df0aa0* a_mat2D,
                                   Matrix3D_df0aa0* a_mat3D, Cxform_df0aa0* a_cxform)
{
    *a_mat2D = *a_saved->mat2D08;
    a_ctx->curChar78 = a_char;
    if (!a_ctx->is3D28) {
        a_mat2D->Prepend2D_d039e0(a_char->mat2D58);
        a_ctx->mat2D08 = a_mat2D;
    }

    *a_cxform = *a_ctx->cxform00;
    a_cxform->Prepend_d6e3e0(a_char->cxform38);
    a_ctx->cxform00 = a_cxform;

    if (!a_ctx->is3D28 && !a_char->Is3D_d35f00(false)) {
        return;
    }

    *a_mat3D = a_saved->mat3D10 ? *a_saved->mat3D10 : g_identityMatrix3D_df0aa0;
    Matrix3D_df0aa0 localM3D = a_char->mat3D70 ? *a_char->mat3D70 : g_identityMatrix3D_df0aa0;

    if (a_char->Is3D_d35f00(false) && !a_ctx->is3D28) {
        localM3D.Prepend(Matrix3D_df0aa0(*a_ctx->mat2D08));
        a_ctx->is3D28 = 1;
    } else if (a_ctx->is3D28 == 1) {
        localM3D.Prepend(Matrix3D_df0aa0(a_char->mat2D58));
    }

    if (!a_ctx->is3D28) {
        return;
    }

    a_mat3D->Append(localM3D);
    a_ctx->mat3D10 = a_mat3D;
    a_ctx->renderHolder68->renderer18->SetWorldMatrix3D(a_mat3D);
    a_ctx->mat2D08 = &g_identityMatrix2D_df0aa0;

    a_ctx->view20 = a_char->GetView3D_d35730(false) ? a_char->GetView3D_d35730(false) : a_saved->view20;
    a_ctx->proj18 = a_char->GetProj3D_d33fa0(false) ? a_char->GetProj3D_d33fa0(false) : a_saved->proj18;

    if (!a_ctx->mask80) {
        if (a_ctx->view20) {
            a_ctx->renderHolder68->renderer18->SetViewMatrix3D(a_ctx->view20);
        }
        if (a_ctx->proj18) {
            a_ctx->renderHolder68->renderer18->SetProjectionMatrix3D(a_ctx->proj18);
        }
    }
}
