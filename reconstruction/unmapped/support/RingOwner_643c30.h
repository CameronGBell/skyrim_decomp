// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairKey_643c30, RingNode_643c30, RingIter_643c30, RingList_643c30, RingOwner_643c30, g_maxAge_643c30, Function643c30, first, second, next, prev, key, timestamp, cur, head, Begin, End, Find, unk00, list, a_node, a_other, a_pair, a_now: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairKey_643c30
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

struct RingNode_643c30
{
    RingNode_643c30* next;       // 00
    RingNode_643c30* prev;       // 08
    PairKey_643c30   key;        // 10
    std::uint32_t    timestamp;  // 18
};
static_assert(offsetof(RingNode_643c30, key) == 0x10, "RingNode_643c30::key offset");
static_assert(offsetof(RingNode_643c30, timestamp) == 0x18, "RingNode_643c30::timestamp offset");

struct RingIter_643c30
{
    explicit RingIter_643c30(RingNode_643c30* a_node) : cur(a_node) {}
    RingIter_643c30(const RingIter_643c30& a_other) : cur(a_other.cur) {}
    ~RingIter_643c30() {}

    bool operator!=(const RingIter_643c30& a_other) const { return cur != a_other.cur; }
    bool operator==(const RingIter_643c30& a_other) const { return cur == a_other.cur; }
    RingIter_643c30& operator++()
    {
        cur = cur->next;
        return *this;
    }

    RingNode_643c30* cur;  // 00
};

struct RingList_643c30
{
    RingIter_643c30 Begin() const { return RingIter_643c30(head ? head->next : nullptr); }
    RingIter_643c30 End() const { return RingIter_643c30(head); }

    RingIter_643c30 Find(const PairKey_643c30* a_pair) const
    {
        RingIter_643c30 cur = Begin();
        RingIter_643c30 end = End();
        RingIter_643c30 found = end;

        while (cur != end && found == end) {
            if ((cur.cur->key.first == a_pair->first && cur.cur->key.second == a_pair->second) ||
                (cur.cur->key.first == a_pair->second && cur.cur->key.second == a_pair->first)) {
                found = cur;
            }
            ++cur;
        }
        return found;
    }

    RingNode_643c30* head;  // 00
};

extern std::uint32_t g_maxAge_643c30;

class RingOwner_643c30
{
public:
    bool Function643c30(const PairKey_643c30* a_pair, std::uint32_t a_now);  // compared: 0x643c30

    std::uint8_t    unk00[0x20];  // 00
    RingList_643c30 list;         // 20
};
static_assert(offsetof(RingOwner_643c30, list) == 0x20, "RingOwner_643c30::list offset");
