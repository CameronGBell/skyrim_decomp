// Source exposure: mixed (the pinned image listing; through the included header, the sources that it names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner15c34c0, unk00, text, Function15c34c0, a_owner, a_count, g_label15c34c0, g_fmt1b58908: GUESS(low) STANDIN; a partial view of the class that holds the text, which is not known
// BSsprintf: from bsmain/INISettingCollection_fd0c20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "UI_Text.h"

// noinline: the target calls std::string::assign out of line at 0x10d1b0; unmapped/support/FreeFunction_12582f0.cpp binds the same call.
extern template std::string& std::string::assign(const char*, std::size_t);

// noinline: the target calls std::string::append out of line at 0x114530; it is compiled in std/StdString_10cbc0.cpp.
extern template std::string& std::string::append(const char* const, std::size_t);

// The text put before the number; its characters are not part of this source.
extern const char g_label15c34c0[8];  // data at 0x1b58900

extern const char g_fmt1b58908[];  // data at 0x1b58908

// noexcept: the text is alive at this call and the call after it has its entry in the exception table, this one has none; the function
// only formats characters into the buffer, so it cannot throw.
int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

// An object that shows a number in one of its texts.
class Owner15c34c0
{
public:
    std::uint8_t unk00[0x60];  // 00
    UI_Text*     text;         // 60
};

// Writes the number, after its label, into the owner's text.
void Function15c34c0(Owner15c34c0* a_owner, std::uint64_t a_count);
