// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of the declarations and bodies from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e97f0, Obj4e97f0::Insert, Obj4e97f0::unk00, Obj4e97f0::unk08, kBucketCount4e97f0, kLastBucket4e97f0, a_item: GUESS(low)
// Node4e97f0, Node4e5d80, Node4ebfb0, GetEnd, unk00, unk04, unk08, prevLink, next: STANDIN GUESS(low); three node types whose owners are not known, only the fields the insert touches
// The owner has no name in any database; the three functions are one insert into 20 buckets ordered by the sum of the first two floats of a node.
#pragma once

#include <cstddef>
#include <cstdint>

// How many buckets the list has.
constexpr std::uint32_t kBucketCount4e97f0 = 20;
// The bucket that takes everything past the end of the range.
constexpr std::uint32_t kLastBucket4e97f0 = kBucketCount4e97f0 - 1;

// A node whose links follow 0x50 bytes of other state.
struct Node4e97f0
{
    // The value the buckets are ordered by.
    float GetEnd() const { return unk00 + unk04; }

    float        unk00;        // 00
    float        unk04;        // 04
    std::uint8_t unk08[0x48];  // 08
    Node4e97f0** prevLink;     // 50
    Node4e97f0*  next;         // 58
};
static_assert(offsetof(Node4e97f0, prevLink) == 0x50, "Node4e97f0 link offset");

// A node whose links follow 0x48 bytes of other state.
struct Node4e5d80
{
    // The value the buckets are ordered by.
    float GetEnd() const { return unk00 + unk04; }

    float        unk00;        // 00
    float        unk04;        // 04
    std::uint8_t unk08[0x40];  // 08
    Node4e5d80** prevLink;     // 48
    Node4e5d80*  next;         // 50
};
static_assert(offsetof(Node4e5d80, prevLink) == 0x48, "Node4e5d80 link offset");

// A node whose links follow 0x40 bytes of other state.
struct Node4ebfb0
{
    // The value the buckets are ordered by.
    float GetEnd() const { return unk00 + unk04; }

    float        unk00;        // 00
    float        unk04;        // 04
    std::uint8_t unk08[0x38];  // 08
    Node4ebfb0** prevLink;     // 40
    Node4ebfb0*  next;         // 48
};
static_assert(offsetof(Node4ebfb0, prevLink) == 0x40, "Node4ebfb0 link offset");

// Lists of nodes in equal slices of the range, each list sorted by the nodes' end value.
template <class T>
class Obj4e97f0
{
public:
    // Links a_item in front of the first node of its bucket that does not end before it.
    void Insert(T* a_item);

    float unk00;                      // 00
    T*    unk08[kBucketCount4e97f0];  // 08
};

template <class T>
void Obj4e97f0<T>::Insert(T* a_item)
{
    const float end = a_item->GetEnd();
    const std::uint32_t index = end >= unk00 ? kLastBucket4e97f0 : static_cast<std::uint32_t>(end * kLastBucket4e97f0 / unk00);
    T** link = &unk08[index];
    while (*link) {
        if ((*link)->GetEnd() >= end) {
            break;
        }
        link = &(*link)->next;
    }
    if (*link) {
        (*link)->prevLink = &a_item->next;
    }
    a_item->next = *link;
    a_item->prevLink = link;
    *link = a_item;
}
