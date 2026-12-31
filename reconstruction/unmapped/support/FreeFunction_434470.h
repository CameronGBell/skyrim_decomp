// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: OwnerHandle_434470::~OwnerHandle_434470 follows unmapped/support/Manager11773d0_11773d0.h (CC0-1.0).
// Payload_434470, PayloadHandle_434470, RefOwner_434470, OwnerHandle_434470, Entry_434470, EntryList_434470, ReleaseQueue_434470, Manager_434470, g_tombstone_434470, CheckEntry_434470, ClearPayload_434470: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Payload_434470
{
    ~Payload_434470();  // callee at 0x4282c0

    // volatile: interlocked reference count decremented in 0x434470
    volatile long refCount00;   // 00
    std::uint8_t  unk04[0x5C];  // 04
};
static_assert(sizeof(Payload_434470) == 0x60, "Payload_434470 size");

struct PayloadHandle_434470
{
    ~PayloadHandle_434470()
    {
        Payload_434470* const p = ptr00;
        if (p != nullptr) {
            if (_InterlockedDecrement(&p->refCount00) == 0) {  // atomic payload refcount decrement
                delete p;
            }
        }
    }

    Payload_434470* ptr00;  // 00
};
static_assert(sizeof(PayloadHandle_434470) == 0x08, "PayloadHandle_434470 size");

class RefOwner_434470
{
public:
    virtual ~RefOwner_434470();  // 00

    std::uint64_t unk08;       // 08
    // volatile: atomic reference count updated via interlocked compare-exchange in 0x434470
    volatile long refCount10;  // 10
};
static_assert(offsetof(RefOwner_434470, refCount10) == 0x10, "RefOwner_434470::refCount10 offset");

struct OwnerHandle_434470
{
    ~OwnerHandle_434470()
    {
        RefOwner_434470* const owner = ptr00;
        if (owner == nullptr) {
            return;
        }
        long current = owner->refCount10;
        long next;
        for (;;) {
            const long expected = current;
            next = current - 0x1000;
            current = _InterlockedCompareExchange(&owner->refCount10, next, expected);  // atomic owner refcount step
            if (current == expected) {
                break;
            }
        }
        if ((static_cast<std::uint32_t>(next) & 0xFFFFF000u) == 0u) {
            delete owner;
        }
    }

    RefOwner_434470* ptr00;  // 00
};
static_assert(sizeof(OwnerHandle_434470) == 0x08, "OwnerHandle_434470 size");

struct Entry_434470
{
    std::uint32_t        hash00;     // 00
    std::uint32_t        unk04;      // 04
    std::uint32_t        unk08;      // 08
    // volatile: lifecycle state updated via interlocked compare-exchange in 0x434470
    volatile long        state0C;    // 0C
    std::uint64_t        unk10;      // 10
    Entry_434470*        next18;     // 18
    OwnerHandle_434470   owner20;    // 20
    PayloadHandle_434470 payload28;  // 28
};
static_assert(offsetof(Entry_434470, state0C) == 0x0C, "Entry_434470::state0C offset");
static_assert(offsetof(Entry_434470, next18) == 0x18, "Entry_434470::next18 offset");
static_assert(offsetof(Entry_434470, owner20) == 0x20, "Entry_434470::owner20 offset");
static_assert(offsetof(Entry_434470, payload28) == 0x28, "Entry_434470::payload28 offset");
static_assert(sizeof(Entry_434470) == 0x30, "Entry_434470 size");

struct EntryList_434470
{
    // volatile: list spin-lock acquired via interlocked compare-exchange in 0x434470
    volatile long  lock00;  // 00
    std::uint32_t  unk04;   // 04
    Entry_434470*  head08;  // 08
    Entry_434470** tail10;  // 10
};
static_assert(sizeof(EntryList_434470) == 0x18, "EntryList_434470 size");

struct Manager_434470;

struct ReleaseQueue_434470
{
    void Flush(Manager_434470** a_managerPtr);                       // compared: 0x434470
    void Push(Entry_434470* a_entry, std::uint32_t a_which);         // callee at 0x42ee60

    EntryList_434470 lists00[2];    // 00
    // volatile: active queue index toggled via interlocked compare-exchange in 0x434470
    volatile long    flushIndex30;  // 30
    std::uint32_t    unk34;         // 34
};
static_assert(offsetof(ReleaseQueue_434470, flushIndex30) == 0x30, "ReleaseQueue_434470::flushIndex30 offset");

extern Entry_434470 g_tombstone_434470;  // data at 0x20b06a4

bool CheckEntry_434470(Entry_434470* a_entry, PayloadHandle_434470* a_payload);  // callee at 0x427c80
void ClearPayload_434470(PayloadHandle_434470* a_payload);                       // callee at 0x427c60

struct Manager_434470
{
    std::uint8_t        unk00[0x40];       // 00
    Entry_434470**      buckets40;         // 40
    std::uint32_t       capacity48;        // 48
    std::uint32_t       tombstoneCount4C;  // 4C
    std::uint32_t       entryCount50;      // 50
    std::uint32_t       unk54;             // 54
    std::uint32_t       unk58;             // 58
    // volatile: table spin-lock acquired via interlocked compare-exchange in 0x434470
    volatile long       lock5C;            // 5C
    std::uint8_t        unk60[0xC8];       // 60
    ReleaseQueue_434470 queue128;          // 128
};
static_assert(offsetof(Manager_434470, buckets40) == 0x40, "Manager_434470::buckets40 offset");
static_assert(offsetof(Manager_434470, lock5C) == 0x5C, "Manager_434470::lock5C offset");
static_assert(offsetof(Manager_434470, queue128) == 0x128, "Manager_434470::queue128 offset");
