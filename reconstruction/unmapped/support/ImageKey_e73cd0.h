// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageKey_e73cd0, ImageKeyData_e73cd0, KeyInterface_e73cd0, SetImage, Init_d06930, g_keyInterface20ce868, creator, states, heap, image: GUESS(low) STANDIN
// Adapted bodies: ImageKey_e73cd0::SetImage follows GFxObj_d7ee50::CreateKey (reconstruction/thirdparty/scaleform/GFxObj_d7ee50.cpp, CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

// Compares and frees the data of one kind of key.
class KeyInterface_e73cd0;
extern KeyInterface_e73cd0 g_keyInterface20ce868;  // data at 0x20ce868

// What tells one image resource from another.
class ImageKeyData_e73cd0 : public GRefCountImpl
{
public:
    ImageKeyData_e73cd0(GRefCountNTSImpl* a_image, GRefCountImpl* a_creator, GRefCountImpl* a_states, GMemoryHeap* a_heap)
    {
        image = a_image;
        creator = a_creator;
        states = a_states;
        heap = a_heap;
    }
    ~ImageKeyData_e73cd0() override;

    GPtr<GRefCountImpl>    creator;  // 10
    GPtr<GRefCountImpl>    states;   // 18
    GMemoryHeap*           heap;     // 20
    GPtr<GRefCountNTSImpl> image;    // 28
};
static_assert(offsetof(ImageKeyData_e73cd0, heap) == 0x20, "heap offset");
static_assert(sizeof(ImageKeyData_e73cd0) == 0x30, "ImageKeyData_e73cd0 size");

class ImageKey_e73cd0
{
public:
    // Makes the key that stands for an image. Without a heap the data goes to the global one.
    ImageKey_e73cd0* SetImage(GRefCountNTSImpl* a_image, GRefCountImpl* a_creator, GRefCountImpl* a_states, GMemoryHeap* a_heap);  // compared: 0xe73cd0

    void Init_d06930(KeyInterface_e73cd0* a_interface, GRefCountImpl* a_data);  // callee at 0xd06930

    KeyInterface_e73cd0* keyInterface;  // 00
    GRefCountImpl*       data;          // 08
};
