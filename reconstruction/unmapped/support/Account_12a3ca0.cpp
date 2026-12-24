// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the callback body is read from its std::function table.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x12a3ca0 bnet::Account::Function12a3ca0
// CI hash: 0x12a3ca0 ?Function12a3ca0@Account@bnet@@QEAA?AW4BNetResult@BSPlatform@@XZ
// Adapted bodies: none.
#include "Account_12a3ca0.h"

// Asks for an external authentication and waits for the request. Returns the result its callback got, or kNoAnswer if the
// callback was not called; without a ready state it sends nothing and returns kNotReady.
BSPlatform::BNetResult bnet::Account::Function12a3ca0()
{
    auto result = kNoAnswer;
    if (state && state->unk0A) {
        // The image names this lambda only by a hash, which starts with 815893ff.
        Wait_12b2be0(ExternalAuthenticate([&result](BSPlatform::BNetResult a_result, std::uint64_t) { result = a_result; }));
        return result;
    }
    return kNotReady;
}
