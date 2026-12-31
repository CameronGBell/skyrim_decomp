// Source exposure: mixed (community declarations through GASObject.h and CrashLogger PDB names through GFxResource_d07fb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdacec0 Functiondacec0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Adapted bodies: none.
#include "FreeFunction_dacec0.h"

// Binds an image resource and owner to a BitmapData object and populates its ActionScript rectangle property.
void Functiondacec0(BitmapData_dacec0* a_self, GASEnvironment_dacec0* a_env, ImageResource_dacec0* a_image, GFxResource_dacec0* a_owner)
{
    a_self->image68 = a_image;
    a_self->owner70 = a_owner;

    const Rect_dacec0 rect = a_image->imageInfo18->GetRect();

    GASValue_dacec0 args[4];
    args[0] = GASValue_dacec0(0);
    args[1] = GASValue_dacec0(0);
    args[2] = GASValue_dacec0(static_cast<float>(rect.right - rect.left));
    args[3] = GASValue_dacec0(static_cast<float>(rect.bottom - rect.top));

    GASStringContext_dacec0* const psc = &a_env->stringContext;
    GASObjectPtr_dacec0            rectObj(a_env->OperatorNew(psc->globalContext->geomPackage528, &psc->globalContext->rectName88, 0, -1));
    rectObj.ptr->SetProperties(psc, args);

    a_self->SetMemberRaw(
        psc,
        psc->CreateConstString(g_rectangle1a32680, 9),
        GASValue_dacec0(rectObj.ptr),
        GASPropFlags_dacec0{4});
}
