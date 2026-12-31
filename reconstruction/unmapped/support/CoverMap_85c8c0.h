// Source exposure: mixed (community names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CoverMap_85c8c0, GetAngles, Find, capacity, sentinel, entries, lock, CoverEntry85c8c0, CoverUsers85c8c0, AngleRange85c8c0, middle, width, least, most: GUESS(low) STANDIN
// Handle85c8c0, a_key, a_user, a_angle, a_range, WrapAngle85c8c0, hash, kPi, kTwoPi: GUESS(low) STANDIN
// ReadWriteLock85c8c0, ReadLock85c8c0: GUESS(low) STANDIN
// ReadWriteLock85c8c0::LockForRead, ReadWriteLock85c8c0::UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class ReadWriteLock85c8c0
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint64_t unk00;  // 00
};

// Holds a lock for reading for the length of a scope.
class ReadLock85c8c0
{
public:
    explicit ReadLock85c8c0(ReadWriteLock85c8c0& a_lock) : lock(&a_lock) { lock->LockForRead(); }

    ~ReadLock85c8c0()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadWriteLock85c8c0* lock;  // 00
};

// Stands for a reference; copied through its constructor.
struct Handle85c8c0
{
    Handle85c8c0(const Handle85c8c0& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};

// An angle and the range around it.
struct AngleRange85c8c0
{
    float middle;  // 00
    float width;   // 04
    float least;   // 08
    float most;    // 0C
};
static_assert(sizeof(AngleRange85c8c0) == 0x10, "AngleRange85c8c0 size");

// Those who already stand around one target.
class CoverUsers85c8c0
{
public:
    bool Function85b750(Handle85c8c0 a_user, float a_angle, AngleRange85c8c0* a_range);  // callee at 0x85b750
};

struct CoverEntry85c8c0
{
    std::uint32_t     key;    // 00
    CoverUsers85c8c0* users;  // 08
    CoverEntry85c8c0* next;   // 10
};
static_assert(sizeof(CoverEntry85c8c0) == 0x18, "CoverEntry85c8c0 size");

void HashNumberce2570(std::uint32_t& a_hash, std::uint32_t a_number);  // callee at 0xce2570

class CoverMap_85c8c0
{
public:
    // Finds the angles that are open to the user around the target with the key.
    bool GetAngles(std::uint32_t a_key, Handle85c8c0 a_user, float a_angle, AngleRange85c8c0* a_range);  // compared: 0x85c8c0

    // The users stored under the key, or null.
    CoverUsers85c8c0* Find(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashNumberce2570(hash, a_key);
        if (entries) {
            const CoverEntry85c8c0* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry->users;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t       unk00[3];  // 00
    std::uint32_t       capacity;  // 0C
    std::uint64_t       unk10;     // 10
    CoverEntry85c8c0*   sentinel;  // 18
    std::uint64_t       unk20;     // 20
    CoverEntry85c8c0*   entries;   // 28
    ReadWriteLock85c8c0 lock;      // 30
};
static_assert(offsetof(CoverMap_85c8c0, capacity) == 0x0C, "CoverMap_85c8c0::capacity offset");
static_assert(offsetof(CoverMap_85c8c0, entries) == 0x28, "CoverMap_85c8c0::entries offset");
static_assert(offsetof(CoverMap_85c8c0, lock) == 0x30, "CoverMap_85c8c0::lock offset");
