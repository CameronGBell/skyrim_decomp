// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h).
// Code origin: written from the pinned image listing as a twin of 0x13fc410 (unmapped/buffers/InlineText13fc410): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// InlineText143b380, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Adapted bodies: reconstruction/unmapped/buffers/InlineText13fc410.cpp
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters3.h"
#include "CheckedCopy143b740.h"
#include "InlineTextShared.h"

// Text with room for 49 characters in place; longer text moves to a heap block.
class InlineText143b380
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x31;

    InlineText143b380& Append(const char* a_text, unsigned __int64 a_count);
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText143b380) == 0x58, "InlineText143b380 size");

// Appends a_count characters of a_text; an empty run changes nothing.
// inline: the pinned image has no separate copy of this body; the functions at 0x143b380 and 0x1438f40 contain it.
inline void InlineText143b380::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        GuardedLogEmitters3::Wrap13d0030(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        const unsigned __int64 room = capacity - length;
        const unsigned __int64 copied = a_count < room ? a_count : room;
        CheckedCopy143b740::Copy(inlineText + length, copied, a_text, copied);
        length += copied;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy143b740::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy143b740::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
