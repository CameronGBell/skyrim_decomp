// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd535f0 Functiond535f0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
#include "FreeFunction_d535f0.h"

// Lazily builds the 3D view and projection matrices and binds them to the display context and renderer.
void Functiond535f0(MovieRoot_d535f0* a_self, DisplayContext_d535f0* a_ctx)
{
    Renderer_d535f0* renderer = a_ctx->renderConfig68->renderer18;
    if (a_self->view108 == nullptr || a_self->proj100 == nullptr) {
        Matrix3D_d535f0 viewMat;
        Matrix3D_d535f0 projMat;
        renderer->MakeViewAndPersp3D(a_self->viewportC8, &viewMat, &projMat, a_self->perspFOV138, false);
        if (a_self->view108 == nullptr) {
            a_self->view108 = new (a_self->heap38) Matrix3D_d535f0;
            *a_self->view108 = viewMat;
        }
        if (a_self->proj100 == nullptr) {
            a_self->proj100 = new (a_self->heap38) Matrix3D_d535f0;
            *a_self->proj100 = projMat;
        }
    }

    a_ctx->view20 = a_self->view108;
    renderer->SetView3D(a_self->view108);
    a_self->activeView128 = a_self->view108;
    a_ctx->proj18 = a_self->proj100;
    renderer->SetProj3D(a_self->proj100);
    a_self->activeProj120 = a_self->proj100;
}
