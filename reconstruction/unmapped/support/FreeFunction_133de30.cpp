// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text type comes from the included InlineText12d26e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x133de30 Function133de30
// CI hash: 0x133de30 ?Function133de30@@YA_NPEBX_KAEAVInlineText12d26e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_133de30.h"

#include "../buffers/CheckedCopy133e350.h"
#include "FreeFunction_13da690.h"

#include <cstring>

namespace {
// Sets the length to a_length. Text in place is filled up with zeros, or moves to the heap past 64 characters.
inline void ResizeText(InlineText12d26e0& a_text, std::size_t a_length)
{
    const std::size_t heapSize = a_text.heapCapacityEnd - a_text.heapBegin;
    if (heapSize != 0) {
        InlineTextShared::Reserve1268070(&a_text, a_length + 1, &a_text);
        a_text.length = a_length;
        return;
    }
    if (a_length > InlineText12d26e0::kInlineCapacity) {
        InlineTextShared::Reserve1268070(&a_text, a_length + 1, &a_text);
        CheckedCopy133e350::Copy(a_text.heapBegin, a_text.heapCapacityEnd - a_text.heapBegin, a_text.inlineText, a_text.length + 1);
    } else if (a_length > a_text.length) {
        std::memset(a_text.inlineText + a_text.length, 0, a_length - a_text.length + 1);
    } else {
        a_text.inlineText[a_length] = 0;
    }
    a_text.length = a_length;
}

// The characters, wherever they are kept.
inline char* TextData(InlineText12d26e0& a_text)
{
    return a_text.heapCapacityEnd != a_text.heapBegin ? a_text.heapBegin : a_text.inlineText;
}
}

// Sizes a_text for the encoded form, encodes the bytes into it without line breaks; always returns true.
bool Function133de30(const void* a_data, std::size_t a_size, InlineText12d26e0& a_text)
{
    ResizeText(a_text, Function13da690(a_size));
    EncodeBase64_13da400(a_data, TextData(a_text), a_size, 0);
    return true;
}
