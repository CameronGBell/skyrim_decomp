// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array declarations follow community names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, size, capacity, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI
// ReserveSlotce0a20, allocator, itemSize, count, minimum, frontCount, shiftCount, backCount, Items, owner, a_owner, SmallIdArray1244f60, Append, Find, a_id, kCapacityMask, kNotFound, Function1244f60, a_array: GUESS(low)
#pragma once

#include <cstdint>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                                std::uint32_t backCount, std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() = default;
    };

    // Makes room for one more item and returns its index, or -1 on failure.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    std::uint32_t size;  // 00
};

// Array storage with room for two ids before it uses the heap.
struct BSTSmallArrayHeapAllocator
{
    // Returns the items, which are stored inline while the capacity word has its top bit set.
    inline std::uint32_t* Items()
    {
        if (capacity < 0) {
            return local;
        }
        return heap;
    }

    std::int32_t capacity;  // 00
    union
    {
        std::uint32_t* heap;
        std::uint32_t local[2];
    };  // 08
};

// Adapts one array storage to the allocator interface.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t count, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                    std::uint32_t backCount, std::uint32_t itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

// A small array of ids.
struct SmallIdArray1244f60 : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
    // Appends the id and returns its index.
    std::uint32_t Append(const std::uint32_t& a_id)
    {
        const std::uint32_t index = ReserveSlotce0a20(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator>(this),
                                                      capacity & kCapacityMask, sizeof(std::uint32_t));
        if (index != kNotFound) {
            Items()[index] = a_id;
        }
        return index;
    }

    // Returns the index of the id, or kNotFound.
    inline std::uint32_t Find(std::uint32_t a_id)
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            found = Items()[i] != a_id ? kNotFound : i;
        }
        return found;
    }

    static constexpr std::uint32_t kCapacityMask = 0x7FFFFFFF;
    static constexpr std::uint32_t kNotFound = static_cast<std::uint32_t>(-1);
};

void Function1244f60(SmallIdArray1244f60* a_array, std::uint32_t a_id);  // compared: 0x1244f60
