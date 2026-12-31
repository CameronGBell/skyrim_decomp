// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x21eda0 (gamebryo/nimain/RefPtr21eda0), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObject9ed990, RefPtr9ed990, refCount, object: GUESS(low)
#pragma once
#include <intrin.h>

class RefObject9ed990
{
public:
    virtual ~RefObject9ed990();

    long refCount;  // 08
};

class RefPtr9ed990
{
public:
    RefPtr9ed990& operator=(const RefPtr9ed990& rhs);

    RefObject9ed990* object;  // 00
};
