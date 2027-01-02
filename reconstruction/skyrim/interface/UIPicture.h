// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Texture15d3110: GUESS(low); declared without members in unmapped/support/FreeFunction_15d3110.h
// references, AddRef, Release, UITextureRef, a_other, UIPicture, texture, width, height, bounds, DrawSliced, a_bounds, a_edgePart, a_edgeWidth, a_edgeTopPart, a_edgeHeight, a_leftPart, a_leftWidth, a_topPart, a_topHeight, a_rightPart, a_rightWidth, a_bottomPart, a_bottomHeight: GUESS(low)
// Adapted bodies: UITextureRef::~UITextureRef, UITextureRef::UITextureRef, Texture15d3110::AddRef and Texture15d3110::Release, treated as adapted: shaped like NiPointer::~NiPointer, NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_15d3110.h"
#include "UI_element.h"

// The renderer's texture, as far as its holders use it.
class Texture15d3110
{
public:
    virtual ~Texture15d3110();  // 00

    // The count is shared between threads, so each change is one atomic step.
    void AddRef() { _InterlockedExchangeAdd(&references, 1); }

    // Gives one reference back; the last one destroys the texture.
    void Release()
    {
        // one atomic step, as above
        if (_InterlockedDecrement(&references) == 0) {
            delete this;
        }
    }

    // volatile: the functions that count take a pointer to a volatile number.
    volatile long references;  // 08
};

// Holds one reference to a texture.
class UITextureRef
{
public:
    UITextureRef(const UITextureRef& a_other)
    {
        if (a_other.texture) {
            a_other.texture->AddRef();
        }
        texture = a_other.texture;
    }
    ~UITextureRef()
    {
        if (texture) {
            texture->Release();
        }
    }

    Texture15d3110* texture;  // 00
};

// A picture of the menu: its texture, its size and where it was drawn last. The image names no such class.
struct UIPicture
{
    // Draw the picture so that its edges keep their size and only the middle is stretched. A part is a share of the texture, a width
    // or height a distance on the screen. The first takes the same edges for both sides.
    void DrawSliced(float a_edgePart, float a_edgeWidth, float a_edgeTopPart, float a_edgeHeight);  // compared: 0x15d5770
    void DrawSliced(float a_leftPart, float a_leftWidth, float a_topPart, float a_topHeight, float a_rightPart, float a_rightWidth,
        float a_bottomPart, float a_bottomHeight);  // compared: 0x15d54d0

    // The same in another rectangle, which the picture keeps. The merged Function15d53c0 and Function15d5470 are these bodies on their own.
    void DrawSliced(const UIRect& a_bounds, float a_edgePart, float a_edgeWidth, float a_edgeTopPart, float a_edgeHeight)
    {
        bounds.Set(a_bounds);
        DrawSliced(a_edgePart, a_edgeWidth, a_edgeTopPart, a_edgeHeight);
    }
    void DrawSliced(const UIRect& a_bounds, float a_leftPart, float a_leftWidth, float a_topPart, float a_topHeight, float a_rightPart,
        float a_rightWidth, float a_bottomPart, float a_bottomHeight)
    {
        bounds.Set(a_bounds);
        DrawSliced(a_leftPart, a_leftWidth, a_topPart, a_topHeight, a_rightPart, a_rightWidth, a_bottomPart, a_bottomHeight);
    }

    UITextureRef texture;  // 00
    float        width;    // 08
    float        height;   // 0C
    UIRect       bounds;   // 10
};
static_assert(offsetof(UIPicture, width) == 0x08, "UIPicture::width");
static_assert(offsetof(UIPicture, bounds) == 0x10, "UIPicture::bounds");
