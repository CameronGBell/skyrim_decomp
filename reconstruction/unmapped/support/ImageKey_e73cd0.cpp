// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe73cd0 ImageKey_e73cd0::SetImage
// CI hash: 0xe73cd0 ?SetImage@ImageKey_e73cd0@@QEAAPEAV1@PEAVGRefCountNTSImpl@@PEAVGRefCountImpl@@1PEAVGMemoryHeap@@@Z
// Adapted bodies: ImageKey_e73cd0::SetImage follows GFxObj_d7ee50::CreateKey (reconstruction/thirdparty/scaleform/GFxObj_d7ee50.cpp, CC0-1.0)
#include "ImageKey_e73cd0.h"

// Makes the key that stands for an image. Without a heap the data goes to the global one.
ImageKey_e73cd0* ImageKey_e73cd0::SetImage(GRefCountNTSImpl* a_image, GRefCountImpl* a_creator, GRefCountImpl* a_states, GMemoryHeap* a_heap)
{
    GMemoryHeap* const         heap = a_heap ? a_heap : g_globalHeap;
    ImageKeyData_e73cd0* const keyData = new (heap) ImageKeyData_e73cd0(a_image, a_creator, a_states, a_heap);
    Init_d06930(&g_keyInterface20ce868, keyData);
    if (keyData) {
        keyData->Release();
    }
    return this;
}
