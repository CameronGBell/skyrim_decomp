// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160a0f0 UI_image2::DrawTinted
// CI hash: 0x160a0f0 ?DrawTinted@UI_image2@@QEAAXPEAX@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: UITextureRef::~UITextureRef, UITextureRef::UITextureRef, Texture15d3110::AddRef and Texture15d3110::Release, through UIPicture.h, treated as adapted: shaped like NiPointer::~NiPointer, NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT)
// tint, quad, white, texture: GUESS(low)
#include "UI_image2_160a0f0.h"

// Draws the picture in the image's colour, in nine parts or as a whole. That the owner is this class is a guess from the members it reads.
void UI_image2::DrawTinted(void* a_context)
{
    if (!picture || !visible) {
        return;
    }
    Function15d3280(a_context);
    PrepareRenderer15d3460();

    Cxformd6dcf0 tint;
    tint.matrix[0][0] = colour.red;
    tint.matrix[1][0] = colour.green;
    tint.matrix[2][0] = colour.blue;
    tint.matrix[3][0] = colour.alpha;
    tint.matrix[0][1] = 0.0f;
    tint.matrix[1][1] = 0.0f;
    tint.matrix[2][1] = 0.0f;
    tint.matrix[3][1] = 0.0f;
    g_renderer369ae18->SetColorTransform(tint);

    const UIRect screen = ScreenBounds(this);
    if (sliced) {
        if (evenEdges) {
            picture->DrawSliced(screen, edges[0].y, edges[0].x, edges[1].y, edges[1].x);
        } else {
            picture->DrawSliced(screen, edges[0].y, edges[0].x, edges[1].y, edges[1].x, edges[2].y, edges[2].x, edges[3].y, edges[3].x);
        }
    } else {
        BitmapQuad15d3110 quad;
        quad.coords.Set(screen.left, screen.top, screen.right, screen.bottom);
        quad.textureCoords = Rect15d3110(0.0f, 0.0f, 1.0f, 1.0f);
        const Color15d3110& white = Color15d3110(0xFF, 0xFF, 0xFF, 0xFF);
        quad.color = white;
        const UITextureRef texture(picture->texture);
        g_renderer369ae18->DrawBitmaps(&quad, 1, 0, 1, texture.texture, g_identity20cce50, nullptr);
    }
    Function15d3220();
}
