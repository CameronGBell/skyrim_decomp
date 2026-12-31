// Source exposure: mixed (the pinned image listing; through BSStringT_5f8e60.h, community declarations labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextTarget_125ac30, Function125ad40, unk00, unk04, unk08, unk18, a_text: GUESS(low) STANDIN; what the text stands for is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSStringT_5f8e60.h"

// A value that can be read from a text. The merged Owner125ac80_91c40.h is a view of the same class.
class TextTarget_125ac30
{
public:
    TextTarget_125ac30();  // callee at 0x125ac80
    explicit TextTarget_125ac30(const char* a_text);
    ~TextTarget_125ac30();  // callee at 0x125ad10

    void Function125ad40(const char* a_text);  // callee at 0x125ad40

    std::int32_t     unk00;  // 00; starts as -1
    std::int32_t     unk04;  // 04
    BSStringT_5f8e60 unk08;  // 08
    BSStringT_5f8e60 unk18;  // 18
};
static_assert(offsetof(TextTarget_125ac30, unk18) == 0x18, "TextTarget_125ac30::unk18 offset");
static_assert(sizeof(TextTarget_125ac30) == 0x28, "TextTarget_125ac30 size");
