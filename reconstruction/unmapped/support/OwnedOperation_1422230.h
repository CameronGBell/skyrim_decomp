// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation, OwnedOperation, OperationPart, SetOwner, Slot00, Slot01, Slot02, Slot03, Start, owner, isStarted, part, unk00, unk10, unk18: GUESS(low) STANDIN; the classes are not known
#pragma once

#include <atomic>
#include <cstdint>

// The part of an operation that needs to know the owner too. OwnerWords eight-byte words come before it.
template <int OwnerWords>
struct OperationPart
{
    std::uint64_t unk00[OwnerWords];  // 00
    void*         owner;
};

class Operation
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Start();   // 04

    std::atomic<void*> owner;      // 08
    std::uint8_t       unk10;      // 10
    std::atomic<bool>  isStarted;  // 11
};

// An operation whose part sits PartWords eight-byte words behind the base.
template <int PartWords, int OwnerWords>
class OwnedOperation : public Operation
{
public:
    // The first owner stays; setting it starts the operation if nothing else has.
    void SetOwner(void* a_owner)
    {
        if (!owner.load(std::memory_order_relaxed)) {
            void* expected = nullptr;
            if (owner.compare_exchange_strong(expected, a_owner)) {
                if (!isStarted.exchange(true)) {
                    Start();
                }
            }
            if (part) {
                part->owner = a_owner;
            }
        }
    }

    std::uint64_t              unk18[PartWords];  // 18
    OperationPart<OwnerWords>* part;
};
static_assert(sizeof(Operation) == 0x18, "the members of the derived classes follow");
