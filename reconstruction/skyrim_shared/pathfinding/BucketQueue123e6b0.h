// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twins at 0x11c9b60 and 0x4ea010
// SPDX-License-Identifier: CC0-1.0
// BucketQueue123e6b0, BucketQueue123e6b0::Pop, BucketQueue123e6b0::unk00, BucketQueue123e6b0::heads, BucketQueue123e6b0::kBucketCount: GUESS(low); the class is not identified
// Node123e6b0, Node123e6b0::unk00, Node123e6b0::previousLink, Node123e6b0::next: GUESS(low); the class is not identified
// Search123e6b0, Search123e6b0::Run, Search123e6b0::Step, Search123e6b0::unk000, Search123e6b0::queue, Search123e6b0::current, Search123e6b0::result, Search123e6b0::unk128, Search123e6b0::pauses, Search123e6b0::kStepsPerPause, a_milliseconds: GUESS(low); the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Node123e6b0
{
    std::uint8_t  unk00[0x88];    // 00
    Node123e6b0** previousLink;   // 88
    Node123e6b0*  next;           // 90
};
static_assert(offsetof(Node123e6b0, previousLink) == 0x88, "Node123e6b0::previousLink offset");

// Twenty lists of nodes, in order of preference.
class BucketQueue123e6b0
{
public:
    static constexpr std::uint32_t kBucketCount = 20;

    // Takes the first node of the first list that has one; null when all are empty.
    Node123e6b0* Pop();  // compared: 0x123f980

    std::uint64_t unk00;                // 00
    Node123e6b0*  heads[kBucketCount];  // 08
};
static_assert(sizeof(BucketQueue123e6b0) == 0xA8, "BucketQueue123e6b0 size");

class Search123e6b0
{
public:
    static constexpr std::uint32_t kStepsPerPause = 50;

    // Steps from the best queued node until the search is done, and returns the node it ends on.
    Node123e6b0* Run();  // compared: 0x123e6b0

    // True once the search is done.
    bool Step();  // callee at 0x123e800

    std::uint8_t       unk000[0x70];  // 000
    BucketQueue123e6b0 queue;         // 070
    Node123e6b0*       current;       // 118
    Node123e6b0*       result;        // 120
    std::uint8_t       unk128[0x78];  // 128
    bool               pauses;        // 1A0; whether to sleep now and then
};
static_assert(offsetof(Search123e6b0, queue) == 0x70, "Search123e6b0::queue offset");
static_assert(offsetof(Search123e6b0, current) == 0x118, "Search123e6b0::current offset");
static_assert(offsetof(Search123e6b0, pauses) == 0x1A0, "Search123e6b0::pauses offset");
