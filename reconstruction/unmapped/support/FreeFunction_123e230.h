// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123e230, Array123e230, Record123e230, Adapter123e230, Reserve123e230, grow, owner, key, value, unknown, records, capacity, count, unknown14, Allocator123e230: GUESS(low)
#pragma once

struct Record123e230
{
    void* key;
    unsigned value;
};

struct Array123e230
{
    void* unknown;
    Record123e230* records;
    unsigned capacity;
    unsigned unknown14;
    unsigned count;
};

struct Allocator123e230
{
    virtual ~Allocator123e230();
    virtual void grow(unsigned) = 0;
};

struct Adapter123e230 : Allocator123e230
{
    explicit Adapter123e230(Array123e230* array) : owner(array) {}
    ~Adapter123e230() override;
    void grow(unsigned) override;
    Array123e230* owner;
};

inline Allocator123e230::~Allocator123e230() = default;
inline Adapter123e230::~Adapter123e230() = default;

unsigned Reserve123e230(unsigned*, Allocator123e230*, unsigned, unsigned);
unsigned Function123e230(Array123e230* array, const Record123e230* record);
