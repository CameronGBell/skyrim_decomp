// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionce7e80, Text_ce7e80, Record_ce7e80, g_default_ce7e80: GUESS(low)
#pragma once

#include "TextList1285a60.h"

class Text_ce7e80 : public Text1285a60
{
public:
    void Init(const char* a_value, std::uint32_t a_size = 0u);  // callee at 0x127190
    bool Set(const char* a_value, std::uint32_t a_size = 0u);   // callee at 0x10d710

    Text_ce7e80& operator=(const Text1285a60& a_other)
    {
        Set(a_other.c_str(), 0u);
        return *this;
    }

    Text_ce7e80& operator=(const char* a_value)
    {
        Set(a_value, 0u);
        return *this;
    }
};

struct Record_ce7e80
{
    std::int32_t id;    // 00
    Text_ce7e80  text;  // 08
};
static_assert(offsetof(Record_ce7e80, text) == 0x08, "Record_ce7e80::text offset");

extern const char g_default_ce7e80[];

void Functionce7e80(Record_ce7e80* a_record, const char* a_input);  // compared: 0xce7e80
