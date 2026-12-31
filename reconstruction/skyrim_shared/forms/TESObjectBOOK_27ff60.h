// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectBOOK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BookSub27ff60, SetBookFlag, Function27ff60: GUESS(low)
#pragma once

#include <cstdint>

struct BookSub27ff60
{
    std::uint8_t flags;

    void ClearSlot(std::int32_t index, std::int32_t value);
};

class TESObjectBOOK
{
public:
    void Function27ff60(void* data);  // compared: 0x27ff60

private:
    std::uint8_t unknown00[0x110];
    BookSub27ff60 sub;
    void* value118;
};
static_assert(sizeof(TESObjectBOOK) == 288, "TESObjectBOOK size");