// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the merged FreeFunction_12e0960.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::Account::AuthResult: EXE_RTTI STANDIN; the merged Owner1431400_1431400.h has the object as its deleter sees it
// OnlineState1431f40, WantsNotificationSystems_12fe120, WantsNotifications_12fe100, GetOnlineState_12fc810: GUESS(low) STANDIN; as in the merged LoginOperation13a96a0.h, which cannot be included for these alone
// unk00, text, DeleteAuthResult_1431400, GetProgressStep, SetRequestId, SetReply, kBaseSteps, steps, a_id, a_reply, a_result: GUESS(low)
// Login1431f40, SourcedOperation13af5d0: from FreeFunction_12e0960.h and SourcedOperation13af5d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "FreeFunction_12e0960.h"

// What a login returns.
class bnet::Account::AuthResult
{
public:
    bnet::UniquePtr<void>                                                   unk00;  // 00
    bnet::impl::FixedString<0x60, 1, 1, bnet::impl::StdAllocator<char>> text;   // 10
};
static_assert(sizeof(bnet::Account::AuthResult) == 0x90, "bnet::Account::AuthResult size");

void DeleteAuthResult_1431400(bnet::Account::AuthResult* a_result);  // callee at 0x1431400

// The state of the online service with the settings of the game.
class OnlineState1431f40
{
public:
    bool WantsNotificationSystems_12fe120() const;  // callee at 0x12fe120
    bool WantsNotifications_12fe100() const;        // callee at 0x12fe100
};

OnlineState1431f40* GetOnlineState_12fc810();  // callee at 0x12fc810

// Notes the number of the operation that a callback reports for.
inline void SetRequestId(AuthCallback& a_callback, std::uint64_t a_id)
{
    a_callback.params.requestId = a_id;
}

// Gives a callback the reply that it is called with.
inline void SetReply(AuthCallback& a_callback, bnet::UniquePtr<bnet::Account::AuthResult>&& a_reply)
{
    a_callback.params.response = std::move(a_reply);
    a_callback.isFilled = true;
}

// Returns the share of one step in the progress of a login. guess: each kind of notification that the settings want is a step of its own.
inline float GetProgressStep(bool a_unk1B1)
{
    constexpr int kBaseSteps = 3;

    int steps = a_unk1B1 + kBaseSteps;
    if (GetOnlineState_12fc810()->WantsNotificationSystems_12fe120()) {
        ++steps;
    }
    if (GetOnlineState_12fc810()->WantsNotifications_12fe100()) {
        ++steps;
    }
    return 1.0f / steps;
}
