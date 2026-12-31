// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116fc90 ScaleformManager116fc90::~ScaleformManager116fc90
// CI hash: 0x116fc90 ??1ScaleformManager116fc90@@QEAA@XZ
// Adapted bodies: none.
#include "ScaleformManager116fc90.h"

// Ends the interface library: its objects while the renderer is locked, then the library, then the heap it used.
ScaleformManager116fc90::~ScaleformManager116fc90()
{
    g_renderer3331f40.Lock1009cf0();
    unk20.Reset();
    imageLoader.Reset();
    delete loader;
    loader = nullptr;
    delete renderer;
    renderer = nullptr;
    g_renderer3331f40.Unlock1009d10();
    ShutDown117e350();
    if (g_heap333bca8) {
        g_heap333bca8->~Heap116fc90();
        g_heap333bca8 = nullptr;
    }
}
