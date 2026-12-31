// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x21eda0 (gamebryo/nimain/RefPtr21eda0), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObject1496410, RefPtr1496410, refCount, object: GUESS(low)
#pragma once
#include <intrin.h>

class RefObject1496410
{
public:
    virtual ~RefObject1496410();

    long refCount;  // 08
};

class RefPtr1496410
{
public:
    RefPtr1496410& operator=(const RefPtr1496410& rhs);

    RefObject1496410* object;  // 00
};
