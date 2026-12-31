// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CrashLogger names disagreement note — 0x295900 and 0x8f5410 carry different names in the CrashLogger PDB map; kept as stand-in Function* names here because these units are reconstructed independently from the pinned image listing.
// 0x10c2f0 Function10c2f0
// 0x113780 Function113780
// 0x123ee0 Function123ee0
// 0x12e620 Function12e620
// 0x5f22c0 Function5f22c0
// 0x13da7a0 Function13da7a0
// 0x13da7e0 Function13da7e0
// 0x146e770 Function146e770
// 0x146e820 Function146e820
// 0x15b9770 Function15b9770
// 0x13b780 Function13b780
// 0x295900 Function295900
// 0x8f5410 Function8f5410
// 0xbfbf50 Functionbfbf50
// 0xf22590 Functionf22590
// 0x11e2eb0 Function11e2eb0
#include "FreeFunction_10c2f0.h"

// CI hash: 0x10c2f0 ?Function10c2f0@@YAXXZ
void Function10c2f0()
{
    Import_17c91e8();
}

// CI hash: 0x113780 ?Function113780@@YAXXZ
void Function113780()
{
    Import_17c91f0();
}

// CI hash: 0x123ee0 ?Function123ee0@@YAXXZ
void Function123ee0()
{
    Import_17c8440();
}

// CI hash: 0x12e620 ?Function12e620@@YAXXZ
void Function12e620()
{
    Import_17c8df8();
}

// CI hash: 0x5f22c0 ?Function5f22c0@@YAXXZ
void Function5f22c0()
{
    Import_17c8248();
}

// CI hash: 0x13da7a0 ?Function13da7a0@@YAXXZ
void Function13da7a0()
{
    Import_17c8cc0();
}

// CI hash: 0x13da7e0 ?Function13da7e0@@YAXXZ
void Function13da7e0()
{
    Import_17c8cc0();
}

// CI hash: 0x146e770 ?Function146e770@@YAXXZ
void Function146e770()
{
    Import_17c8bd0();
}

// CI hash: 0x146e820 ?Function146e820@@YAXXZ
void Function146e820()
{
    Import_17c8bd8();
}

// CI hash: 0x15b9770 ?Function15b9770@@YAXXZ
void Function15b9770()
{
    Import_17c8b78();
}

// CI hash: 0x13b780 ?Function13b780@@YAXPEAX0@Z
void Function13b780(void* a_first, void* a_second)
{
    Helper_13d680(a_first, a_second, 10);
}

// CI hash: 0x295900 ?Function295900@@YAMPEBUCellDist_295900@@@Z
float Function295900(const CellDist_295900* a_self)
{
    return a_self->clipDist;
}

// CI hash: 0x8f5410 ?Function8f5410@@YAXPEAUCameraPair_8f5410@@@Z
void Function8f5410(CameraPair_8f5410* a_self)
{
    a_self->first = nullptr;
    a_self->second = nullptr;
}

// CI hash: 0xbfbf50 ?Functionbfbf50@@YAXPEAX00@Z
void Functionbfbf50(void* a_first, void* a_second, void* a_third)
{
    Helper_bfbf80(a_first, a_second, a_third, true);
}

// CI hash: 0xf22590 ?Functionf22590@@YAXPEAX00@Z
void Functionf22590(void* a_first, void* a_second, void* a_third)
{
    Helper_f24f30(a_first, a_second, a_third, true);
}

// CI hash: 0x11e2eb0 ?Function11e2eb0@@YAXPEAX0@Z
void Function11e2eb0(void* a_first, void* a_second)
{
    Helper_11e2ed0(a_first, a_second, g_base_31ec8d8 + 8);
}
