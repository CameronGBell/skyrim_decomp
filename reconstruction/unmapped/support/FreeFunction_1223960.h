// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a handler-reordering routine that fetches an ordered list of names into a scrap array and swaps matching handlers into matching positions.
// Function1223960, FixedString_1223960, ArrayBase_1223960, ScrapAllocator_1223960, ScrapArray_1223960, Source_1223960, Handler_1223960, HandlerArray_1223960, Owner_1223960: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_1223960 {
    ~FixedString_1223960();

    const char* data00;
};

static_assert(sizeof(FixedString_1223960) == 0x08, "FixedString_1223960 size");

struct ArrayBase_1223960 {
    ArrayBase_1223960();
    ~ArrayBase_1223960();

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_1223960) == 0x04, "ArrayBase_1223960 size");

struct ScrapAllocator_1223960 {
    ScrapAllocator_1223960()
        : heap00(nullptr), data08(nullptr), capacity10(0u) {}

    void Deallocate();

    void* heap00;
    void* data08;
    std::uint32_t capacity10;
};

static_assert(offsetof(ScrapAllocator_1223960, data08) == 0x08, "ScrapAllocator_1223960::data08 offset");
static_assert(offsetof(ScrapAllocator_1223960, capacity10) == 0x10, "ScrapAllocator_1223960::capacity10 offset");
static_assert(sizeof(ScrapAllocator_1223960) == 0x18, "ScrapAllocator_1223960 size");

struct ScrapArray_1223960 : ScrapAllocator_1223960, ArrayBase_1223960 {
    ~ScrapArray_1223960() {
        if (data08) {
            FixedString_1223960* item = Data();
            const std::uint32_t count = size00;
            std::uint32_t i = 0u;
            if (count != 0u) {
                do {
                    item->~FixedString_1223960();
                    ++item;
                    ++i;
                } while (i < count);
            }
            Deallocate();
            size00 = 0u;
        }
    }

    FixedString_1223960* Data() const {
        return static_cast<FixedString_1223960*>(data08);
    }
};

static_assert(offsetof(ScrapArray_1223960, size00) == 0x18, "ScrapArray_1223960::size00 offset");

struct Source_1223960 {
    void GetNames(ScrapArray_1223960& a_out);

    std::uint64_t unk00;
};

struct Handler_1223960 {
    bool Matches(const FixedString_1223960& a_name);

    std::uint64_t unk00;
};

struct HandlerArray_1223960 {
    Handler_1223960** Data() const {
        return static_cast<Handler_1223960**>(data00);
    }

    std::uint32_t FindFrom(std::uint32_t a_start, const FixedString_1223960& a_name) const {
        std::uint32_t found = 0xFFFFFFFFu;
        const std::uint32_t count = size10;
        for (std::uint32_t j = a_start; j < count && found == 0xFFFFFFFFu; ++j) {
            if (Data()[j]->Matches(a_name)) {
                found = j;
            }
        }
        return found;
    }

    static void SwapRefs(Handler_1223960*& a_lhs, Handler_1223960*& a_rhs) {
        Handler_1223960* const tmp = a_lhs;
        a_lhs = a_rhs;
        a_rhs = tmp;
    }

    void Swap(std::uint32_t a_lhs, std::uint32_t a_rhs) {
        SwapRefs(Data()[a_lhs], Data()[a_rhs]);
    }

    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

static_assert(offsetof(HandlerArray_1223960, size10) == 0x10, "HandlerArray_1223960::size10 offset");

struct Owner_1223960 {
    std::uint8_t unk00[0x48];
    HandlerArray_1223960 handlers48;
};

static_assert(offsetof(Owner_1223960, handlers48) == 0x48, "Owner_1223960::handlers48 offset");

void Function1223960(Owner_1223960* a_self, Source_1223960* a_source);
