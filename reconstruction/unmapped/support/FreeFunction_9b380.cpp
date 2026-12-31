// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x4d1190 (unmapped/support/FreeFunction_4d1190) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9b380 Function9b380
// 0xe59a0 Functione59a0
// 0xe75d0 Functione75d0
// 0x10b7e8 Function10b7e8
// 0x17480f0 Function17480f0
// 0x17c67d0 Function17c67d0
// CI hash: 0x9b380 ?Function9b380@@YAXXZ
// CI hash: 0xe59a0 ?Functione59a0@@YAXXZ
// CI hash: 0xe75d0 ?Functione75d0@@YAXXZ
// CI hash: 0x10b7e8 ?Function10b7e8@@YAXXZ
// CI hash: 0x17480f0 ?Function17480f0@@YAXXZ
// CI hash: 0x17c67d0 ?Function17c67d0@@YAXXZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x4d1190 (unmapped/support/FreeFunction_4d1190).
#include "FreeFunction_9b380.h"

// Hands its global to its function.
void Function9b380()
{
    Calleef9eb80(&g_unk3230738);
}

// Hands its global to its function.
void Functione59a0()
{
    Calleef25640(&g_unk331dcb4);
}

// Hands its global to its function.
void Functione75d0()
{
    Calleef9eb80(&g_unk331f1c4);
}

// Hands its global to its function.
void Function10b7e8()
{
    Callee15a7930(&g_unk17c74dc);
}

// Hands its global to its function.
void Function17480f0()
{
    Callee2a6d30(&g_unk31a5840);
}

// Hands its global to its function.
void Function17c67d0()
{
    Callee152aeb0(&g_unk3698ab0);
}
