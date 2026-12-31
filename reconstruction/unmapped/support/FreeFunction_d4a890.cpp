// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd4a890 Functiond4a890
// Adapted bodies: none.
#include "FreeFunction_d4a890.h"

// Initializes drag-offset coordinates for a Scaleform character unless lock-to-center is requested.
void Functiond4a890(DragState_d4a890* a_self, bool a_lockCenter)
{
    a_self->lockCenter08 = a_lockCenter;
    if (a_lockCenter) {
        return;
    }

    Mat2D_d4a890 mat;
    Char_d4a890* ch = a_self->char00;
    if (Char_d4a890* parent = ch->parent30) {
        Mat2D_d4a890 parentMat;
        parent->GetWorldMatrix(&parentMat);
        mat = parentMat;
    }

    MovieRoot_d4a890* root = ch->GetMovieRoot();
    Point2F_d4a890 mouse;
    mouse.y = root->mousePos9C8.y;
    mouse.x = root->mousePos9C8.x;
    Point2F_d4a890 worldPt;
    worldPt = mouse;
    Point2F_d4a890 localPt = mat.TransformByInverse(worldPt);

    if (ch->Is3D(true)) {
        const void* proj = ch->GetProjMat(true);
        const void* view = ch->GetViewMat(true);
        if (proj) {
            ch->GetMovieRoot()->screen110.proj10 = proj;
        }
        if (view) {
            ch->GetMovieRoot()->screen110.view18 = view;
        }
        Char_d4a890* parent3d = ch->parent30;
        Mat3D_d4a890 mat3d;
        parent3d->GetWorldMatrix3D(&mat3d);
        ch->GetMovieRoot()->screen110.world20 = &mat3d;
        ch->GetMovieRoot()->screen110.Transform(&localPt);
    }

    float posY = ch->posY_6C;
    float posX = ch->posX_60;
    a_self->offset1C.x = posX - localPt.x;
    a_self->offset1C.y = posY - localPt.y;
}
