// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing, stamped as a twin of 0x133de30 (unmapped/support/FreeFunction_133de30); the text type comes from the included InlineText1463e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x14078b0 Function14078b0
// CI hash: 0x14078b0 ?Function14078b0@@YA_NPEBX_KAEAVInlineText1463e90@@@Z
// Adapted bodies: the compared body, from its twin 0x133de30 (unmapped/support/FreeFunction_133de30)
#include "FreeFunction_14078b0.h"

#include "../buffers/CheckedCopy1408590.h"
#include "FreeFunction_13da690.h"

#include <cstring>

namespace {
// Sets the length to a_length. Text in place is filled up with zeros, or moves to the heap past 1499 characters.
inline void ResizeText(InlineText1463e90& a_text, std::size_t a_length)
{
    const std::size_t heapSize = a_text.heapCapacityEnd - a_text.heapBegin;
    if (heapSize != 0) {
        InlineTextShared::Reserve1268070(&a_text, a_length + 1, &a_text);
        a_text.length = a_length;
        return;
    }
    if (a_length > InlineText1463e90::kInlineCapacity) {
        InlineTextShared::Reserve1268070(&a_text, a_length + 1, &a_text);
        CheckedCopy1408590::Copy(a_text.heapBegin, a_text.heapCapacityEnd - a_text.heapBegin, a_text.inlineText, a_text.length + 1);
    } else if (a_length > a_text.length) {
        std::memset(a_text.inlineText + a_text.length, 0, a_length - a_text.length + 1);
    } else {
        a_text.inlineText[a_length] = 0;
    }
    a_text.length = a_length;
}

// The characters, wherever they are kept.
inline char* TextData(InlineText1463e90& a_text)
{
    return a_text.heapCapacityEnd != a_text.heapBegin ? a_text.heapBegin : a_text.inlineText;
}
}

// Sizes a_text for the encoded form, encodes the bytes into it without line breaks; always returns true.
bool Function14078b0(const void* a_data, std::size_t a_size, InlineText1463e90& a_text)
{
    ResizeText(a_text, Function13da690(a_size));
    EncodeBase64_13da400(a_data, TextData(a_text), a_size, 0);
    return true;
}
