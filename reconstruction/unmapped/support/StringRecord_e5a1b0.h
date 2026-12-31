// Source exposure: mixed (pinned listing and community declarations via GString_cff530.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringRecord_e5a1b0, ObjectList_e5a1b0, unk10, first, second, third, fourth, fifth, objects, entries, unk50: GUESS(low) STANDIN; names inferred from use
// GRefCountImplCore, GString: from thirdparty/scaleform/GString_cff530.h, labelled there; Array_e580b0: from FreeFunction_e580b0.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_e580b0.h"
#include "thirdparty/scaleform/GString_cff530.h"

// The merged FreeFunction_e580b0.h has the destructor as a free function on the array.
class ObjectList_e5a1b0
{
public:
    ~ObjectList_e5a1b0();  // callee at 0xe580b0

    Array_e580b0 entries;  // 00
};

// Five strings and a list of counted objects. The list goes first, then the strings, last one first.
class StringRecord_e5a1b0 : public GRefCountImplCore
{
public:
    StringRecord_e5a1b0();

    unsigned char     unk10[0x08];  // 10
    GString           first;        // 18
    GString           second;       // 20
    GString           third;        // 28
    GString           fourth;       // 30
    GString           fifth;        // 38
    ObjectList_e5a1b0 objects;      // 40
    unsigned char     unk50[0x28];  // 50
};
static_assert(offsetof(StringRecord_e5a1b0, objects) == 0x40, "StringRecord_e5a1b0::objects offset");
static_assert(sizeof(StringRecord_e5a1b0) == 0x78, "size passed for deletion");
