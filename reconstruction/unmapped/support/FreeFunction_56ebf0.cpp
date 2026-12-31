// Source exposure: mixed (the pinned image listing; the included bscore/MemoryManager_63b950.h, labelled there).
// Code origin: written from the pinned image listing; five of the functions stood in unmapped/support/FreeFunction_56e880 of the merged pull request 4108 (commit d88f25e5ab, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x56e880 Function56e880
// CI hash: 0x56e880 ?Function56e880@@YAXXZ
// 0x56e930 Function56e930
// CI hash: 0x56e930 ?Function56e930@@YAXXZ
// 0x56e9e0 Function56e9e0
// CI hash: 0x56e9e0 ?Function56e9e0@@YAXXZ
// 0x56ea90 Function56ea90
// CI hash: 0x56ea90 ?Function56ea90@@YAXXZ
// 0x56eb40 Function56eb40
// CI hash: 0x56eb40 ?Function56eb40@@YAXXZ
// 0x56ebf0 Function56ebf0
// CI hash: 0x56ebf0 ?Function56ebf0@@YAXXZ
// 0x566ec0 Function566ec0
// CI hash: 0x566ec0 ?Function566ec0@@YAXXZ
// s_dispatch3204990, s_kindCount3204988: GUESS(low); placeholder names
// Adapted bodies: 0x56e880, 0x56e930, 0x56e9e0, 0x56ea90 and 0x56eb40 from unmapped/support/FreeFunction_56e880 (d88f25e5ab, CC0-1.0)
#include "FreeFunction_56ebf0.h"

#include <cstring>

#include "bscore/MemoryManager_63b950.h"

// How many kinds there are. Each kind takes its number from it when the program starts. The merged ObjectRefHandle_20e10.cpp
// compares the same six initializers, under other names.
// RULE-EXCEPTION: R2, the compared code shows that the original kept the count private to one source file.
static std::uint32_t s_kindCount3204988;

std::uint32_t g_kind32049b4 = s_kindCount3204988++;
std::uint32_t g_kind32049b0 = s_kindCount3204988++;
std::uint32_t g_kind32049a8 = s_kindCount3204988++;
std::uint32_t g_kind32049a4 = s_kindCount3204988++;
std::uint32_t g_kind32049ac = s_kindCount3204988++;
std::uint32_t g_kind32049a0 = s_kindCount3204988++;

// The handler table: a row for each kind of the first object, an entry in the row for each kind of the second. It is the table
// that FreeFunction_565570.h declares as g_dispatch3204990.
// RULE-EXCEPTION: R2, the image reads the table's address once for six stores, which it cannot do for a variable that other files see.
static Handler565570** s_dispatch3204990;

void** g_unk3204998;

// Sets the handlers for the pairs whose first object is of kind g_kind32049b4.
void Function56e880()
{
    s_dispatch3204990[g_kind32049b4][g_kind32049a0] = &Function56ee80;
    s_dispatch3204990[g_kind32049b4][g_kind32049a4] = &Function56ee60;
    s_dispatch3204990[g_kind32049b4][g_kind32049ac] = &Function56ee70;
    s_dispatch3204990[g_kind32049b4][g_kind32049a8] = &Function56ed80;
    s_dispatch3204990[g_kind32049b4][g_kind32049b4] = &Function56eca0;
    s_dispatch3204990[g_kind32049b4][g_kind32049b0] = &Function56ed10;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049b0.
void Function56e930()
{
    s_dispatch3204990[g_kind32049b0][g_kind32049a0] = &Function56f130;
    s_dispatch3204990[g_kind32049b0][g_kind32049a4] = &Function56f110;
    s_dispatch3204990[g_kind32049b0][g_kind32049ac] = &Function56f120;
    s_dispatch3204990[g_kind32049b0][g_kind32049a8] = &Function56f020;
    s_dispatch3204990[g_kind32049b0][g_kind32049b4] = &Function56efa0;
    s_dispatch3204990[g_kind32049b0][g_kind32049b0] = &Function56ef20;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049a8.
void Function56e9e0()
{
    s_dispatch3204990[g_kind32049a8][g_kind32049a0] = &Function56f510;
    s_dispatch3204990[g_kind32049a8][g_kind32049a4] = &Function56f3f0;
    s_dispatch3204990[g_kind32049a8][g_kind32049ac] = &Function56f480;
    s_dispatch3204990[g_kind32049a8][g_kind32049a8] = &Function56f1d0;
    s_dispatch3204990[g_kind32049a8][g_kind32049b4] = &Function56f2b0;
    s_dispatch3204990[g_kind32049a8][g_kind32049b0] = &Function56f350;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049a4.
void Function56ea90()
{
    s_dispatch3204990[g_kind32049a4][g_kind32049a0] = &Function56f680;
    s_dispatch3204990[g_kind32049a4][g_kind32049a4] = &Function56f5b0;
    s_dispatch3204990[g_kind32049a4][g_kind32049ac] = &Function56f670;
    s_dispatch3204990[g_kind32049a4][g_kind32049a8] = &Function56f5e0;
    s_dispatch3204990[g_kind32049a4][g_kind32049b4] = &Function56f5c0;
    s_dispatch3204990[g_kind32049a4][g_kind32049b0] = &Function56f5d0;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049ac.
void Function56eb40()
{
    s_dispatch3204990[g_kind32049ac][g_kind32049a0] = &Function56f760;
    s_dispatch3204990[g_kind32049ac][g_kind32049a4] = &Function56f750;
    s_dispatch3204990[g_kind32049ac][g_kind32049ac] = &Function56f690;
    s_dispatch3204990[g_kind32049ac][g_kind32049a8] = &Function56f6c0;
    s_dispatch3204990[g_kind32049ac][g_kind32049b4] = &Function56f6a0;
    s_dispatch3204990[g_kind32049ac][g_kind32049b0] = &Function56f6b0;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049a0.
void Function56ebf0()
{
    s_dispatch3204990[g_kind32049a0][g_kind32049a0] = &Function56f770;
    s_dispatch3204990[g_kind32049a0][g_kind32049a4] = &Function56f960;
    s_dispatch3204990[g_kind32049a0][g_kind32049ac] = &Function56f970;
    s_dispatch3204990[g_kind32049a0][g_kind32049a8] = &Function56f8c0;
    s_dispatch3204990[g_kind32049a0][g_kind32049b4] = &Function56f780;
    s_dispatch3204990[g_kind32049a0][g_kind32049b0] = &Function56f820;
}

// Makes a row for each kind with an empty entry for each kind, then lets every kind fill its row.
void Function566ec0()
{
    s_dispatch3204990 = new Handler565570*[s_kindCount3204988];
    for (std::uint32_t i = 0; i < s_kindCount3204988; ++i) {
        s_dispatch3204990[i] = new Handler565570[s_kindCount3204988];
        std::memset(s_dispatch3204990[i], 0, s_kindCount3204988 * sizeof(Handler565570));
    }
    g_unk3204998 = new void*[s_kindCount3204988];
    std::memset(g_unk3204998, 0, s_kindCount3204988 * sizeof(void*));

    Function56ebf0();
    Function56ea90();
    Function56eb40();
    Function56e9e0();
    Function56e880();
    Function56e930();
}
