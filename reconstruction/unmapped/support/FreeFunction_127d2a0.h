// Source exposure: binary-analysis (the pinned image listing; the compared function of the included header).
// Code origin: original; from the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// FindLatestMessage_127d2a0, a_groups, a_latest, a_seconds, a_text, a_items, a_left, a_right, latest, group, messages, message, seconds: GUESS(low)
// TimePoint_127d2a0, ToSeconds, steps: GUESS(low) STANDIN; presumably the time point of the standard library's system clock
// FixedText_127d2a0, Message_127d2a0, MessageGroup_127d2a0, Span_127d2a0, LatestMessage_ce7e10, Set, Get, begin, end, heap, length, inlineText, text, time, current, fallback, language, items, count, unk00, unkC0: GUESS(low) STANDIN
// Function12b4de0: from FreeFunction_12b4de0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_12b4de0.h"

// A point in time as the system clock counts it, in steps of 100 nanoseconds.
struct TimePoint_127d2a0
{
    // Starts at the beginning of the clock's count.
    TimePoint_127d2a0() : steps(0) {}

    // Returns the whole seconds.
    std::int64_t ToSeconds() const { return steps / 10000000; }

    std::int64_t steps;  // 00
};

// Tells whether the left point in time comes first.
inline bool operator<(const TimePoint_127d2a0& a_left, const TimePoint_127d2a0& a_right)
{
    return a_left.steps < a_right.steps;
}

// Text with an inline part and a buffer on the heap for longer ones.
struct FixedText_127d2a0
{
    // The text, on the heap or inline.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char> heap;              // 00
    std::uint64_t     length;            // 18
    char              inlineText[0x68];  // 20
};
static_assert(offsetof(FixedText_127d2a0, inlineText) == 0x20, "FixedText_127d2a0::inlineText offset");

// One message with its time stamp. Only the members that the function reads are known.
struct Message_127d2a0
{
    std::uint8_t      unk00[0x30];  // 00
    FixedText_127d2a0 text;         // 30
    TimePoint_127d2a0 time;         // B8
    std::uint8_t      unkC0[0x48];  // C0
};
static_assert(offsetof(Message_127d2a0, text) == 0x30, "Message_127d2a0::text offset");
static_assert(offsetof(Message_127d2a0, time) == 0xB8, "Message_127d2a0::time offset");
static_assert(sizeof(Message_127d2a0) == 0x108, "Message_127d2a0 size");

// The messages in one language, and the ones to use when there are none.
struct MessageGroup_127d2a0
{
    std::vector<Message_127d2a0> current;   // 00
    std::vector<Message_127d2a0> fallback;  // 18
    std::int64_t                 language;  // 30
};
static_assert(offsetof(MessageGroup_127d2a0, fallback) == 0x18, "MessageGroup_127d2a0::fallback offset");
static_assert(offsetof(MessageGroup_127d2a0, language) == 0x30, "MessageGroup_127d2a0::language offset");
static_assert(sizeof(MessageGroup_127d2a0) == 0x38, "MessageGroup_127d2a0 size");

// A run of items that another object owns.
template <class T>
struct Span_127d2a0
{
    // Covers all items of a_items.
    Span_127d2a0(const std::vector<T>& a_items) : items(a_items.data()), count(a_items.size()) {}

    // The two ends, for a range loop.
    const T* begin() const { return items; }
    const T* end() const { return items + count; }

    const T*      items;  // 00
    std::uint64_t count;  // 08
};
static_assert(sizeof(Span_127d2a0<Message_127d2a0>) == 0x10, "Span_127d2a0 size");

// Keeps the time and the text of the latest message. Its members are not known: the function only calls Set.
struct LatestMessage_ce7e10
{
    void Set(std::int64_t a_seconds, const char* a_text);  // external: 0xce7e10
};

void FindLatestMessage_127d2a0(const Span_127d2a0<MessageGroup_127d2a0>& a_groups, LatestMessage_ce7e10& a_latest);  // compared: 0x127d2a0
