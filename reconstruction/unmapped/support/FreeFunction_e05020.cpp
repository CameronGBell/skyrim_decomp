// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe05020 Functione05020
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
#include "FreeFunction_e05020.h"

// Resolves or creates the gradient fill texture and builds its transformed UV matrix.
bool Functione05020(
    FillStyle_e05020*            a_self,
    FillTexture_e05020*          a_out,
    const DisplayContext_e05020* a_context,
    float                        a_scale,
    const Matrix2D_e05020*       a_matrix)
{
    void* const renderer = a_context->renderConfig68->renderer18;
    Matrix2D_e05020 imgMat;

    ImageResource_e05020* res = a_context->resourceBindingB8->GetResource_e033a0(&a_self->resBind10);
    if (!res) {
        if (a_self->resBind10.type00 != 1u) {
            res = a_self->gradData08->CreateImageResource_e04e00(
                a_context->GetWeakLib(),
                a_context->GetGradientStates(),
                a_context->GetImageCreator(),
                a_context->GetRenderConfig(),
                a_context->GetLog(),
                false);
            if (res) {
                a_self->resBind10.SetResource_e03b80(res);
                res->Release_d07fb0();
            }
        }
    }

    if (res && res->imageInfo18) {
        a_out->texture00 = res->imageInfo18->GetTexture(renderer);
        a_out->wrapMode20 = 1u;
        a_out->sampleMode24 = 1u;
        a_out->matrix08.SetIdentity();
        if (a_self->type00 == 0x10u) {
            a_out->matrix08.AppendScaling(1.0f / 32768.0f);
            a_out->matrix08.AppendTranslation(0.5f, 0.0f);
        } else {
            a_out->matrix08.AppendScaling(1.0f / 32768.0f);
            a_out->matrix08.AppendTranslation(0.5f, 0.5f);
        }

        imgMat.SetMatrix(a_self->matrix20);
        if (a_matrix) {
            imgMat.Append(*a_matrix);
        }

        a_out->matrix08.Prepend(imgMat.GetInverse());
        a_out->matrix08.Prepend(Matrix2D_e05020::Scaling(a_scale));
        return true;
    }
    return false;
}
