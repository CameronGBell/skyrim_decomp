// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged GImageInfo_e6c1a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GImageInfoBase, GTexture, GRenderer, GMemoryHeap, GPtr, GetWidth, GetHeight, GetTexture, CreateSubImage, GetRect, GetImageInfoType, OnChange, a_changeType: declared and labelled in the included headers
// GRect, left, top, right, bottom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the four numbers are corners is taken from there
// ImagePart_e6c710, source, a_source, a_rect, a_left, a_top, a_right, a_bottom: GUESS(low) STANDIN; the class has no type information in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "GImageInfo_e6c1a0.h"

// A rectangle in whole pixels.
template <>
class GRect<std::int32_t>
{
public:
    GRect(std::int32_t a_left, std::int32_t a_top, std::int32_t a_right, std::int32_t a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {}

    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};

// A part of another image, which it keeps alive.
class ImagePart_e6c710 : public GImageInfoBase
{
public:
    // The merged unit Objecte6c2e0 has this constructor under names of its own.
    ImagePart_e6c710(GImageInfoBase* a_source, const GRect<std::int32_t>& a_rect);  // callee at 0xe6c2e0
    ~ImagePart_e6c710() override;                                                   // 00

    std::uint32_t       GetWidth() const override;                                                            // 01
    std::uint32_t       GetHeight() const override;                                                           // 02
    GTexture*           GetTexture(GRenderer* a_renderer) override;                                           // 03
    GImageInfoBase*     CreateSubImage(const GRect<std::int32_t>& a_rect, GMemoryHeap* a_heap) override;      // 04, compared: 0xe6c710
    GRect<std::int32_t> GetRect() const override;                                                             // 05
    std::uint32_t       GetImageInfoType() const override;                                                    // 06
    void                OnChange(GRenderer* a_renderer, EventType a_changeType) override;                     // 01 of the second base

    GPtr<GImageInfoBase> source;  // 18
    // The place of the part in the source image, as in GRect.
    std::int32_t left;    // 20
    std::int32_t top;     // 24
    std::int32_t right;   // 28
    std::int32_t bottom;  // 2C
};
static_assert(sizeof(ImagePart_e6c710) == 0x30, "ImagePart_e6c710 size");
