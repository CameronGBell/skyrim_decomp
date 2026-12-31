// Source exposure: mixed (pinned image listing and community, symbol and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingReader_4e3f70, ReadString, Slot01, Slot02, Slot03, ReadLength, cursor, output, length, text, kMaxLength, empty, gEmpty4e3f70: GUESS(low) STANDIN; by cursor advancement and virtual reads
// BSFixedString129b610, BSFixedString: from bscore/BSFixedString129b610.h, labelled there
#pragma once

#include "../../bscore/BSFixedString129b610.h"
#include <cstdint>

extern const char gEmpty4e3f70[];

class PathingReader_4e3f70
{
public:
    virtual bool ReadString(BSFixedString129b610& output);
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool ReadLength(std::uint32_t& length);

    std::uint64_t unk08;
    const char* cursor;  // 10
};
