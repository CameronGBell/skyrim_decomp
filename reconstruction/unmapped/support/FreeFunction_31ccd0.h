// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function31ccd0, Item_31ccd0, BucketIter_31ccd0, Bucket_31ccd0, Owner_31ccd0: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstdint>

struct Item_31ccd0
{
    std::uint64_t unk00[4];  // 00
    std::uint64_t key20;     // 20
};

struct BucketIter_31ccd0
{
    Item_31ccd0** ptr00;  // 00

    explicit BucketIter_31ccd0(Item_31ccd0** a_ptr) : ptr00(a_ptr) {}
    ~BucketIter_31ccd0() {}

    bool operator!=(const BucketIter_31ccd0& a_other) const { return ptr00 != a_other.ptr00; }
    BucketIter_31ccd0& operator++()
    {
        ++ptr00;
        return *this;
    }
    Item_31ccd0* operator*() const { return *ptr00; }
};

struct Bucket_31ccd0
{
    Item_31ccd0** data00;   // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count10;  // 10

    BucketIter_31ccd0 begin() const { return BucketIter_31ccd0(count10 == 0 ? nullptr : data00); }
    BucketIter_31ccd0 end() const { return BucketIter_31ccd0(count10 == 0 ? nullptr : data00 + count10); }
};
static_assert(sizeof(Bucket_31ccd0) == 0x18, "Bucket_31ccd0 size");

struct Owner_31ccd0
{
    std::uint64_t unk00[4];     // 00
    Bucket_31ccd0 buckets20[5];  // 20
};

Item_31ccd0* Function31ccd0(Owner_31ccd0* a_self, std::uint32_t a_slot, const std::uint64_t* a_key);
