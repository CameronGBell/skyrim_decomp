// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::Account: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// ExternalAuthenticate, ResumeLogin, IsAccountLinkable: CRASHLOGGER_PDB(59818@2026.10.24)
// Function12a3ca0, Function12a3fa0, Function12a4c20, Function12a4e40, Send12a4eb0: GUESS(low)
// AccountState12a3ca0: STANDIN GUESS(low); partial view
// state, unk00, unk08, unk09, unk0A, Wait_12b2be0, a_callback, a_requestId, kNoAnswer, kNotReady: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI; from the type name in the std::function tables
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

namespace BSPlatform
{
    enum BNetResult : int;
}

// A partial view of the state the account object points at. guess: the object of the merged Obj1253100.h, which has its
// flags at the same place and an account at 0x38; that declaration does not name the flag at 0x0A.
struct AccountState12a3ca0
{
    std::uint64_t unk00;  // 00
    bool          unk08;  // 08
    bool          unk09;  // 09
    bool          unk0A;  // 0A
};
static_assert(offsetof(AccountState12a3ca0, unk0A) == 0xA, "AccountState12a3ca0::unk0A offset");

// Waits until the request with this number is finished. Returns 0 then, 1 when the number is -1, which stands for no
// request, and 2 when no request has it. The merged Function_132b230.h declares this function as a member of a handle,
// but it looks the number up and never reads through it.
std::int32_t Wait_12b2be0(std::uint64_t a_requestId);  // callee at 0x12b2be0, declared only

namespace bnet
{
    // A partial view: only the state pointer is read by the functions below.
    class Account
    {
    public:
        using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

        // The two results that the functions below give themselves. The names of the enumerators are not known.
        static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
        static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(3);  // nothing was sent

        // Each sends one request, waits for it and returns the result its callback received.
        BSPlatform::BNetResult Function12a3ca0();  // compared: 0x12a3ca0
        BSPlatform::BNetResult Function12a3fa0();  // compared: 0x12a3fa0
        BSPlatform::BNetResult Function12a4c20();  // compared: 0x12a4c20
        BSPlatform::BNetResult Function12a4e40();  // compared: 0x12a4e40

        // Each returns the number of the request it sent, or -1 when it sent none. The merged Obj1253100.h, Obj12539a0.h and
        // Obj1253a80.h declare the first, third and fourth for unnamed classes, with the same result but a callback without
        // parameters; the std::function tables give the two that are declared here.
        std::uint64_t ExternalAuthenticate(Callback a_callback);  // callee at 0x12a3d10, declared only
        std::uint64_t ResumeLogin(Callback a_callback);           // callee at 0x12a4010, declared only
        std::uint64_t IsAccountLinkable(Callback a_callback);     // callee at 0x12a4c90, declared only
        std::uint64_t Send12a4eb0(Callback a_callback);           // callee at 0x12a4eb0, declared only

        AccountState12a3ca0* state;  // 00
    };
}
