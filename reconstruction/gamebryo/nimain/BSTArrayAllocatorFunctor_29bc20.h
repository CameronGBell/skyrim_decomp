// Source exposure: mixed (community headers; the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: declarations shared by the units that include this header; each name comes from the source its label gives.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSTArrayBase::Functionce0c10, markers, slotCount, usedCount, owner, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_helper: GUESS(low)
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    void Functionce0c10(IAllocatorFunctor& a_helper, std::uint32_t a_have, std::uint32_t a_wanted, std::uint32_t a_itemBytes);

    std::uint32_t usedCount;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes);
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes);
    void Deallocate();

    void*         markers;
    std::uint32_t slotCount;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_items) :
        owner(a_items)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) override
    {
        return owner->Allocate(a_count, a_itemBytes);
    }
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) override
    {
        return owner->Reallocate(a_wanted, a_have, a_from, a_moved, a_itemBytes);
    }
    void Deallocate() override
    {
        owner->Deallocate();
    }

    Allocator* owner;
};
