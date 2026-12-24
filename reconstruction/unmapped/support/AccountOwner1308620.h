// Source exposure: binary-analysis (the pinned image listing and the image's own data).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard are those of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// AccountOwner1308620, SessionRecord1308620, UserRecord1308620, UniquePtr1308620, Time1308620: GUESS(low) STANDIN; only what the getters use is declared
// AccountOwner1308620::GetCreated, AccountOwner1308620::GetUpdated, AccountOwner1308620::GetTimeToExpire, AccountOwner1308620::GetTimeToRefresh: GUESS(low)
// created, updated, timeToExpire, timeToRefresh: GUESS(low); after the reply keys that the image's parsers store at these offsets
// lock, session, user, ptr, deleter, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1308e90.h"

// A time value; zero when nothing is known.
struct Time1308620
{
    Time1308620() : value(0) {}

    std::int64_t value;  // 00
};
static_assert(sizeof(Time1308620) == 0x8, "Time1308620 size");

// Owns a record and the function that frees it.
template <class T>
struct UniquePtr1308620
{
    T*   ptr;            // 00
    void (*deleter)(T*);  // 08
};

// The signed-in session; only its two times are known here.
struct SessionRecord1308620
{
    std::uint8_t unk000[0x7F8];  // 000
    Time1308620  timeToExpire;   // 7F8
    Time1308620  timeToRefresh;  // 800
};
static_assert(offsetof(SessionRecord1308620, timeToExpire) == 0x7F8, "SessionRecord1308620::timeToExpire offset");
static_assert(offsetof(SessionRecord1308620, timeToRefresh) == 0x800, "SessionRecord1308620::timeToRefresh offset");

// The user's record; only its two times are known here.
struct UserRecord1308620
{
    std::uint8_t unk000[0x400];  // 000
    Time1308620  created;        // 400
    Time1308620  updated;        // 408
};
static_assert(offsetof(UserRecord1308620, created) == 0x400, "UserRecord1308620::created offset");
static_assert(offsetof(UserRecord1308620, updated) == 0x408, "UserRecord1308620::updated offset");

// Holds the session and user records of the account behind a lock.
class AccountOwner1308620
{
public:
    Time1308620 GetCreated();        // compared: 0x1308620
    Time1308620 GetUpdated();        // at 0x13086b0, declared only
    Time1308620 GetTimeToExpire();   // at 0x1308820, declared only
    Time1308620 GetTimeToRefresh();  // at 0x1308a60, declared only

    std::uint8_t                           unk00[0x18];  // 00
    SRWLock1308e90                         lock;         // 18
    UniquePtr1308620<SessionRecord1308620> session;      // 20
    UniquePtr1308620<UserRecord1308620>    user;         // 30
};
static_assert(offsetof(AccountOwner1308620, lock) == 0x18, "AccountOwner1308620::lock offset");
static_assert(offsetof(AccountOwner1308620, session) == 0x20, "AccountOwner1308620::session offset");
static_assert(offsetof(AccountOwner1308620, user) == 0x30, "AccountOwner1308620::user offset");
