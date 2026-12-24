// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: stamped as a twin of 0x126ba90 (unmapped/buffers/InlineText126ba90), same change; the constructor and the members follow HookedText of this author's own header unmapped/buffers/HookedText_1268750.h, included here (the unit that compares 0x1268750 is not published yet), and the append helpers are from the merged unmapped/buffers/InlineText13fc410.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// InlineText126bc50, Get, Length, Free, Append, AppendText, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_other, a_text, a_count: GUESS(low) STANDIN
// HookAllocator1268750: from the included header, labelled there
// Adapted bodies: the compared body, from its twin 0x126ba90 (reconstruction/unmapped/buffers/InlineText126ba90.cpp); the copy constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc410 (reconstruction/unmapped/buffers/InlineText13fc410.cpp).
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "unmapped/buffers/CheckedCopy1274d70.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters1.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"

// The logging functions, from the units that define them. The C declarations of the same functions are taken as
// unable to throw, and the unwind data of the constructor covers the logging calls.
#include "bssystem/Owner128c340.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/Obj12586a0.h"
#include "unmapped/support/Obj12586e0.h"

// Text with room for 39 characters in place; longer text moves to the heap block.
// The merged InlineText13fc410 and the InlineText template of ServiceRequest.h have the same layout, but neither has a
// copy constructor or an append that can be used from another file, and HookedText only declares its append.
class InlineText126bc50
{
public:
    static constexpr std::size_t kInlineCapacity = 0x27;

    InlineText126bc50(const InlineText126bc50& a_other);  // compared: 0x126bc50

    // Returns the text: from inside the object while there is no heap block, from the block otherwise.
    const char* Get() const { return heap.capacity() == 0 ? inlineText : heap.data(); }

    // Returns how many characters the text has.
    std::size_t Length() const { return length; }

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Appends a_count characters of a_text; a null text is reported in the log unless a_count is zero.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
        } else if (a_count) {
            LogNullText();
        }
    }

    std::vector<char, HookAllocator1268750<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!Function128c360(gLogChannel_20d5024, kWarning)) {
            if (Function128c380() &&
                static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t oldLength = length;
        const std::size_t newLength = oldLength + a_count;
        const std::size_t heapSize = heap.capacity();
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            GuardedLogEmitters1::Wrap1271e50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t left = Free();
            const std::size_t copied = a_count < left ? a_count : left;
            CheckedCopy1274d70::Copy(inlineText + length, copied, a_text, copied);
            length += copied;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy1274d70::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy1274d70::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};
static_assert(sizeof(InlineText126bc50) == 0x48, "InlineText126bc50 size");
