// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CrashLogger names disagreement note — 0x935090 is listed as thunk_SendHUDMessage::PushHUDMode and 0xc8b260 as hkpSymmetricAgent_hkpListAgent_::sub_140BAF1C0 in CrashLogger PDB 59818@2026.10.24; kept as stand-in Function* names here because these units are reconstructed independently from the pinned image listing.
// 0x18c850 Function18c850
// 0x1de0a0 Function1de0a0
// 0x2754b0 Function2754b0
// 0x29e660 Function29e660
// 0x2a0c60 Function2a0c60
// 0x3fefe0 Function3fefe0
// 0x432810 Function432810
// 0x464a20 Function464a20
// 0x582840 Function582840
// 0x585fa0 Function585fa0
// 0x5eacd0 Function5eacd0
// 0x6a5350 Function6a5350
// 0x935090 Function935090
// 0x99bab0 Function99bab0
// 0xa66fd0 Functiona66fd0
// 0xb2ed90 Functionb2ed90
// 0xc8b260 Functionc8b260
// 0xcd6a80 Functioncd6a80
// 0xcd6a90 Functioncd6a90
// 0xcd6ac0 Functioncd6ac0
// 0xcea590 Functioncea590
// 0xd47340 Functiond47340
// 0xd53950 Functiond53950
// 0xd53f50 Functiond53f50
// 0xd77b90 Functiond77b90
// 0xe0e940 Functione0e940
// 0xe0eec0 Functione0eec0
// 0xe0f2d0 Functione0f2d0
// 0xeae560 Functioneae560
// 0x10108b0 Function10108b0
// 0x11b70b0 Function11b70b0
// 0x11b7580 Function11b7580
#include "FreeFunction_18c850.h"

// CI hash: 0x18c850 ?Function18c850@@YAXPEAX0@Z
void Function18c850(void* a_first, void* a_second)
{
    Helper_18c870(a_first, a_second, 1);
}

// CI hash: 0x1de0a0 ?Function1de0a0@@YAXPEAX@Z
void Function1de0a0(void* a_self)
{
    Helper_3b4b40(a_self, true);
}

// CI hash: 0x2754b0 ?Function2754b0@@YAXPEAX@Z
void Function2754b0(void* a_self)
{
    Helper_3002f0(a_self, true);
}

// CI hash: 0x29e660 ?Function29e660@@YAXPEAX@Z
void Function29e660(void* a_self)
{
    Helper_1e60b0(a_self, true);
}

// CI hash: 0x2a0c60 ?Function2a0c60@@YAXPEAX@Z
void Function2a0c60(void* a_self)
{
    Helper_1e60b0(a_self, true);
}

// CI hash: 0x3fefe0 ?Function3fefe0@@YAXPEAX00@Z
void Function3fefe0(void* a_unused, void* a_first, void* a_second)
{
    g_fnPtr_20bcee0(a_first, a_second);
}

// CI hash: 0x432810 ?Function432810@@YAXXZ
void Function432810()
{
    Helper_4290e0(true);
}

// CI hash: 0x464a20 ?Function464a20@@YAXPEAUSmallState_464a20@@E@Z
void Function464a20(SmallState_464a20* a_self, std::uint8_t a_flag)
{
    a_self->active = 0;
    a_self->flag = a_flag;
    a_self->count = 0;
    a_self->capacity = 15;
}

// CI hash: 0x582840 ?Function582840@@YAXXZ
void Function582840()
{
}

// CI hash: 0x585fa0 ?Function585fa0@@YAXXZ
void Function585fa0()
{
}

// CI hash: 0x5eacd0 ?Function5eacd0@@YAXXZ
void Function5eacd0()
{
}

// CI hash: 0x6a5350 ?Function6a5350@@YAXPEAX@Z
void Function6a5350(void* a_self)
{
    Helper_6b6f30(a_self, true);
}

// CI hash: 0x935090 ?Function935090@@YAXPEAX@Z
void Function935090(void* a_self)
{
    Helper_936340(a_self, true);
}

// CI hash: 0x99bab0 ?Function99bab0@@YAXXZ
void Function99bab0()
{
    Helper_9acff0(true);
}

// CI hash: 0xa66fd0 ?Functiona66fd0@@YAXXZ
void Functiona66fd0()
{
}

// CI hash: 0xb2ed90 ?Functionb2ed90@@YAPEAXPEAX@Z
void* Functionb2ed90(void* a_self)
{
    return a_self;
}

// CI hash: 0xc8b260 ?Functionc8b260@@YAXPEAX00000@Z
void Functionc8b260(void* a_unused, void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth)
{
    Helper_c8b290(a_first, a_second, a_third, a_fourth, a_fifth);
}

// CI hash: 0xcd6a80 ?Functioncd6a80@@YAXPEAX@Z
void Functioncd6a80(void* a_self)
{
    Helper_cd53d0(a_self, true);
}

// CI hash: 0xcd6a90 ?Functioncd6a90@@YAXPEAX@Z
void Functioncd6a90(void* a_self)
{
    Helper_cd53d0(a_self, true);
}

// CI hash: 0xcd6ac0 ?Functioncd6ac0@@YAXPEAX@Z
void Functioncd6ac0(void* a_self)
{
    Helper_cd53d0(a_self, true);
}

// CI hash: 0xcea590 ?Functioncea590@@YAXPEAX00@Z
void Functioncea590(void* a_first, void* a_second, void* a_third)
{
    Helper_cea730(a_first, a_second, a_third, true);
}

// CI hash: 0xd47340 ?Functiond47340@@YAXPEAX0@Z
void Functiond47340(void* a_first, void* a_second)
{
    Helper_d477f0(a_first, a_second, 6);
}

// CI hash: 0xd53950 ?Functiond53950@@YAXPEAX0@Z
void Functiond53950(void* a_first, void* a_second)
{
    Helper_d67430(a_first, a_second, 6);
}

// CI hash: 0xd53f50 ?Functiond53f50@@YAXPEAX0@Z
void Functiond53f50(void* a_first, void* a_second)
{
    Helper_d544e0(a_first, a_second, 6);
}

// CI hash: 0xd77b90 ?Functiond77b90@@YAXPEAX@Z
void Functiond77b90(void* a_self)
{
    Helper_d77680(a_self, true);
}

// CI hash: 0xe0e940 ?Functione0e940@@YAXPEAX0@Z
void Functione0e940(void* a_first, void* a_second)
{
    Helper_d477f0(a_first, a_second, 3);
}

// CI hash: 0xe0eec0 ?Functione0eec0@@YAXPEAX0@Z
void Functione0eec0(void* a_first, void* a_second)
{
    Helper_d67430(a_first, a_second, 3);
}

// CI hash: 0xe0f2d0 ?Functione0f2d0@@YAXPEAX0@Z
void Functione0f2d0(void* a_first, void* a_second)
{
    Helper_d544e0(a_first, a_second, 3);
}

// CI hash: 0xeae560 ?Functioneae560@@YAXXZ
void Functioneae560()
{
}

// CI hash: 0x10108b0 ?Function10108b0@@YAXXZ
void Function10108b0()
{
}

// CI hash: 0x11b70b0 ?Function11b70b0@@YAXPEAX@Z
// Forwards the object and the shared base plus 8 to the helper.
void Function11b70b0(void* a_self)
{
    Helper_11b70d0(a_self, g_base_31ec8d8 + 8);
}

// CI hash: 0x11b7580 ?Function11b7580@@YAXPEAX@Z
// Forwards the object and the shared base plus 8 to the helper.
void Function11b7580(void* a_self)
{
    Helper_11b75a0(a_self, g_base_31ec8d8 + 8);
}
