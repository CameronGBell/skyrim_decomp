// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through hkVector4_1081450.h).
// Code origin: original reconstruction from the pinned image listing.
// SupportSet_1154050, unk00, points, count: GUESS(low) STANDIN; a contiguous set of vectors
// SupportPoint_1154050, Project_1154050, pointsIn, direction, result, index, best, score, current, maximum, point, products, xy, dot, i, kIndexTag: GUESS(low)
// hkVector4: declared and labelled in the included header
#pragma once

#include "bshavok/hkVector4_1081450.h"

struct SupportSet_1154050
{
    std::uint64_t unk00;
    const hkVector4* points;
    int count;
};

void SupportPoint_1154050(const SupportSet_1154050& pointsIn, const hkVector4& direction, hkVector4& result);
