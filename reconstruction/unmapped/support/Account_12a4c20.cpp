// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; CrashLogger PDB names).
// Code origin: written from the pinned image listing as a twin of 0x12a3ca0 (unmapped/support/Account_12a3ca0): source copied, only the request it sends differs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x12a4c20 bnet::Account::Function12a4c20
// CI hash: 0x12a4c20 ?Function12a4c20@Account@bnet@@QEAA?AW4BNetResult@BSPlatform@@XZ
// Adapted bodies: bnet::Account::Function12a3ca0, reconstruction/unmapped/support/Account_12a3ca0.cpp, same change, CC0-1.0.
#include "Account_12a4c20.h"

// Asks whether the account can be linked and waits for the request. Returns the result its callback got, or kNoAnswer if the
// callback was not called; without a ready state it sends nothing and returns kNotReady.
BSPlatform::BNetResult bnet::Account::Function12a4c20()
{
    auto result = kNoAnswer;
    if (state && state->unk0A) {
        // The image names this lambda only by a hash, which starts with 283e5167.
        Wait_12b2be0(IsAccountLinkable([&result](BSPlatform::BNetResult a_result, std::uint64_t) { result = a_result; }));
        return result;
    }
    return kNotReady;
}
