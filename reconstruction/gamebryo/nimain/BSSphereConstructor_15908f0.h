// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSSphereConstructor, Function15908f0, SphereSource_15908f0, ScrapArray_15908f0, ScrapArrayFunctor_15908f0, ArrayFunctorBase_15908f0, count, data, capacity, size, pArray: GUESS(low) STANDIN
// Function1590d50, Functionce0c10, Functionce0a20: GUESS(low); callees, declared only
#pragma once

#include <cstddef>
#include <cstdint>

// The source the generated shape is built from: only its element count is read.
struct SphereSource_15908f0
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t count;  // 18
};
static_assert(offsetof(SphereSource_15908f0, count) == 0x18, "count offset");

// A scratch array of 16-bit elements: the allocator fields, then the element count.
struct ScrapArray_15908f0
{
    void* unk00;  // 00
    std::uint16_t* data;  // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t size;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(ScrapArray_15908f0, data) == 0x08, "data offset");
static_assert(offsetof(ScrapArray_15908f0, capacity) == 0x10, "capacity offset");
static_assert(offsetof(ScrapArray_15908f0, size) == 0x18, "size offset");
static_assert(sizeof(ScrapArray_15908f0) == 0x20, "ScrapArray size");

// How the array base reaches the storage it grows.
class ArrayFunctorBase_15908f0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~ArrayFunctorBase_15908f0() {}
};

// Forwards the array's growth to its scratch allocator.
class ScrapArrayFunctor_15908f0 : public ArrayFunctorBase_15908f0
{
public:
    explicit ScrapArrayFunctor_15908f0(ScrapArray_15908f0* a_array) : pArray(a_array) {}
    ~ScrapArrayFunctor_15908f0() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ScrapArray_15908f0* pArray;  // 08
};
static_assert(sizeof(ScrapArrayFunctor_15908f0) == 0x10, "ScrapArrayFunctor size");

// Grows the backing storage through the functor for the given element count; the caller ignores its result.
bool Functionce0c10(void* a_arrayBase, const ArrayFunctorBase_15908f0& a_functor, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);
// Appends one element's slot through the functor and returns the slot index the caller writes.
std::uint32_t Functionce0a20(void* a_arrayBase, const ArrayFunctorBase_15908f0& a_functor, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

class BSSphereConstructor
{
public:
    void Function1590d50(SphereSource_15908f0* a_source);  // callee at 0x1590d50, declared only
    bool Function15908f0(SphereSource_15908f0* a_source, void* a_arg3, ScrapArray_15908f0* a_array);
};
