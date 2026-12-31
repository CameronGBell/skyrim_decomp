// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function267e80, Player_267e80, Cell_267e80, Query_267e80, DoorLock_267e80, g_player_3230778, g_threshold_2077400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Player_267e80
{
    void* GetRef_69dcd0();  // callee at 0x69dcd0
};

extern Player_267e80* g_player_3230778;
extern std::int32_t   g_threshold_2077400;

struct Cell_267e80
{
    bool  Check_2bb860(void* a_actor);  // callee at 0x2bb860
    void* GetOwner_2be530();            // callee at 0x2be530
};

struct Query_267e80
{
    // Returns true if a_key matches any key carried by this query.
    bool HasKey(void* a_key) const
    {
        if (a_key == key08 || a_key == key10) {
            return true;
        }
        bool found = false;
        if (keys18) {
            for (std::uint32_t i = 0; i < keyCount20; ++i) {
                if (keys18[i] == a_key) {
                    found = true;
                    i = keyCount20;
                }
            }
        }
        return found;
    }

    void*        actor00;     // 00
    void*        key08;       // 08
    void*        key10;       // 10
    void* const* keys18;      // 18
    std::uint8_t keyCount20;  // 20
    bool         flag21;      // 21
    bool         flag22;      // 22
    bool         flag23;      // 23
};
static_assert(offsetof(Query_267e80, keyCount20) == 0x20, "Query_267e80::keyCount20 offset");
static_assert(offsetof(Query_267e80, flag23) == 0x23, "Query_267e80::flag23 offset");

struct DoorLock_267e80
{
    bool         Check_268000(const Query_267e80* a_query, bool a_flag);  // callee at 0x268000
    std::int32_t GetLockLevel_180c10(void* a_ref);                        // callee at 0x180c10

    // Checks whether the lock is unlocked, matched by a key, or pickable.
    bool CanOpenLock(const Query_267e80* a_query, void* a_ref, bool* a_outPickable)
    {
        if ((flags10 & 1u) == 0u) {
            return true;
        }
        if (key08 && a_query->HasKey(key08)) {
            return true;
        }
        if (GetLockLevel_180c10(a_ref) != 5 && a_query->flag21) {
            *a_outPickable = true;
            return true;
        }
        return false;
    }

    std::uint8_t  level00;  // 00
    std::uint8_t  unk01[7]; // 01
    void*         key08;    // 08
    std::uint8_t  flags10;  // 10
    std::uint8_t  unk11[15];// 11
    Cell_267e80*  cell20;   // 20
    Cell_267e80*  cell28;   // 28
    void*         extra30;  // 30
};
static_assert(offsetof(DoorLock_267e80, key08) == 0x08, "DoorLock_267e80::key08 offset");
static_assert(offsetof(DoorLock_267e80, flags10) == 0x10, "DoorLock_267e80::flags10 offset");
static_assert(offsetof(DoorLock_267e80, cell20) == 0x20, "DoorLock_267e80::cell20 offset");
static_assert(offsetof(DoorLock_267e80, extra30) == 0x30, "DoorLock_267e80::extra30 offset");

bool Function267e80(
    DoorLock_267e80*    a_lock,
    const Query_267e80* a_query,
    void*               a_ref,
    bool*               a_outPickable);  // compared: 0x267e80
