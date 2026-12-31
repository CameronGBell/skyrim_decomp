// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a comma-delimited string tokenizer that trims leading spaces and tabs and appends each token as a fixed string to a global array.
// Function1d06a0, FixedString_1d06a0, IAllocFunctor_1d06a0, ArrayAllocator_1d06a0, AllocFunctor_1d06a0, ArrayBase_1d06a0, Array_1d06a0, g_tokens_1d06a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct FixedString_1d06a0 {
    explicit FixedString_1d06a0(const char* a_text);

    const char* data00;
};

static_assert(sizeof(FixedString_1d06a0) == 0x08, "FixedString_1d06a0 size");

struct IAllocFunctor_1d06a0 {
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
    virtual bool Resize(std::uint32_t a_copyCount, std::uint32_t a_oldSize, std::uint32_t a_newSize, std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocFunctor_1d06a0() {}
};

struct ArrayAllocator_1d06a0 {
    void* data00;
    std::uint32_t capacity08;
};

static_assert(offsetof(ArrayAllocator_1d06a0, capacity08) == 0x08, "ArrayAllocator_1d06a0::capacity08 offset");
static_assert(sizeof(ArrayAllocator_1d06a0) == 0x10, "ArrayAllocator_1d06a0 size");

struct AllocFunctor_1d06a0 : IAllocFunctor_1d06a0 {
    explicit AllocFunctor_1d06a0(ArrayAllocator_1d06a0* a_alloc)
        : alloc08(a_alloc) {}

    ~AllocFunctor_1d06a0() override {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Resize(std::uint32_t a_copyCount, std::uint32_t a_oldSize, std::uint32_t a_newSize, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ArrayAllocator_1d06a0* alloc08;
};

static_assert(offsetof(AllocFunctor_1d06a0, alloc08) == 0x08, "AllocFunctor_1d06a0::alloc08 offset");

struct ArrayBase_1d06a0 {
    std::uint32_t AddUninitialized(const IAllocFunctor_1d06a0& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_1d06a0) == 0x04, "ArrayBase_1d06a0 size");

template <class T>
struct Array_1d06a0 : ArrayAllocator_1d06a0, ArrayBase_1d06a0 {
    T* Data() const {
        return static_cast<T*>(data00);
    }

    void Add(const char* a_text) {
        const std::uint32_t index = AddUninitialized(AllocFunctor_1d06a0(this), capacity08, static_cast<std::uint32_t>(sizeof(T)));
        if (index != 0xFFFFFFFFu) {
            new (&Data()[index]) T(a_text);
        }
    }
};

extern Array_1d06a0<FixedString_1d06a0> g_tokens_1d06a0;

void Function1d06a0(const char* a_text);
