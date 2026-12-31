// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1291880, State_1291880, FixedText_1291880,  buffer, data, length, capacity, kCapacity, Set, a_text, a_count, needed, size, a_state, a_output, a_lock, text, ready, unk39, lock, LockGuard_1291880, EnterLock_1291880, LeaveLock_1291880, CopyText_10c240, Rebuild_12915e0, g_emptyText_1291880: GUESS(low)
// a_capacity, a_destination, a_source: GUESS(low) STANDIN; placeholder names
// clearGuard, guard, refreshGuard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void EnterLock_1291880(void* a_lock);
extern "C" __declspec(dllimport) void LeaveLock_1291880(void* a_lock);

extern const char g_emptyText_1291880[];  // 0x1b58020; the empty string

extern "C" void CopyText_10c240(void* a_destination, std::size_t a_capacity, const void* a_source, std::size_t a_count);  // external: 0x10c240

// A string that keeps its characters inside the object.
struct FixedText_1291880
{
    static constexpr std::uint16_t kCapacity = 0x28;

    // Replaces the text with the first a_count characters of a_text; a string without storage takes its own buffer. A text that is too long for the buffer is not copied, only its length is set.
    void Set(const char* a_text, std::uint16_t a_count)
    {
        const std::uint16_t needed = static_cast<std::uint16_t>(a_count + 1);
        std::uint16_t size = needed;
        if (size > capacity) {
            data = buffer;
            size = kCapacity;
            capacity = size;
        } else {
            size = capacity;
        }
        if (data) {
            if (size >= needed) {
                if (data != a_text) {
                    CopyText_10c240(data, size, a_text, a_count);
                }
                data[a_count] = 0;
            }
            length = a_count;
        }
    }

    char          buffer[kCapacity];  // 00
    char*         data;               // 28
    std::uint16_t length;             // 30
    std::uint16_t capacity;           // 32
};
static_assert(sizeof(FixedText_1291880) == 0x38, "FixedText_1291880 size");

struct State_1291880
{
    FixedText_1291880 text;        // 00
    bool              ready;       // 38
    std::uint8_t      unk39[7];    // 39
    std::uint8_t      lock[0x28];  // 40; a critical section
};
static_assert(offsetof(State_1291880, lock) == 0x40, "lock offset");

// Holds the critical section for the length of a scope.
class LockGuard_1291880
{
public:
    explicit LockGuard_1291880(void* a_lock) : lock(a_lock) { EnterLock_1291880(lock); }

    // Leaves the section.
    ~LockGuard_1291880()
    {
        if (lock) {
            LeaveLock_1291880(lock);
        }
    }

private:
    void* lock;  // 00
};

void Rebuild_12915e0(State_1291880* a_state, State_1291880* a_output);  // external: 0x12915e0

void Function1291880(State_1291880* a_state);  // compared: 0x1291880
