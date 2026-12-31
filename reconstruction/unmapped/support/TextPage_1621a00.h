// Source exposure: mixed (the pinned image listing; sibling decompilation code and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextPage_1621a00, Request_1621a00, Response_1621a00, LineText_1621a00: GUESS(low) STANDIN; the classes are not identified
// SetLines, ClearLines1446c0, g_text1b5ba40, g_text1b580c4, text, lines, joined, limit, line, kMarkLength, response, unk00, unkC0, a_text, a_lines, a_request, a_skip: GUESS(low)
// BSStringT, BSTArray, UI_Text: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../skyrim/interface/UI_Text.h"

extern const char g_text1b5ba40[];  // data at 0x1b5ba40
extern const char g_text1b580c4[];  // data at 0x1b580c4

// A text that is copied from a C string by the library's Set (0x10d710).
class LineText_1621a00 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    explicit LineText_1621a00(const char* a_text) { Set(a_text, 0); }
};
// noinline: the image calls the library's copy of Set at 0x10d710 for every line.
extern template bool BSStringT<char, -1, DynamicMemoryManagementPol>::Set(const char* apString, unsigned int aiMaxLen);  // callee at 0x10d710

struct Response_1621a00
{
    std::vector<std::string>* lines;  // 00
};

struct Request_1621a00
{
    Response_1621a00* response;  // 00
};

void ClearLines1446c0(BSTArray<LineText_1621a00, BSTArrayHeapAllocator>* a_lines);  // callee at 0x1446c0

// noinline: the image calls the library's copy of append at 0x114530 for the mark, the line and its end.
extern template std::string& std::string::append(const char*, std::size_t);  // out of line at 0x114530

// Guess: a page that shows lines of text.
class TextPage_1621a00
{
public:
    // Takes the lines of a reply, cuts long ones short, and shows them as one text. Does nothing when a_skip is set.
    void SetLines(void* a_unused, const Request_1621a00& a_request, std::uint32_t a_skip);  // compared: 0x1621a00

    // The mark that ends a line which was cut short has five letters.
    static constexpr std::size_t kMarkLength = 5;

    std::uint8_t                                     unk00[0x78];  // 00
    UI_Text*                                         text;         // 78
    BSTArray<LineText_1621a00, BSTArrayHeapAllocator> lines;        // 80
    std::string                                      joined;       // 98
    std::size_t                                      limit;        // B8, the longest line that is shown whole
    std::uint8_t                                     unkC0[0x34];  // C0
    std::int32_t                                     line;         // F4
};
static_assert(offsetof(TextPage_1621a00, text) == 0x78, "text offset");
static_assert(offsetof(TextPage_1621a00, lines) == 0x80, "lines offset");
static_assert(offsetof(TextPage_1621a00, joined) == 0x98, "joined offset");
static_assert(offsetof(TextPage_1621a00, limit) == 0xB8, "limit offset");
static_assert(offsetof(TextPage_1621a00, line) == 0xF4, "line offset");
