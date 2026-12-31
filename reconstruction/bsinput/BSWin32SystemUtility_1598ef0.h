// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// BSWin32SystemUtility::BSWin32SystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::GetProcessUtility, BSWin32SystemUtility::~BSWin32SystemUtility, unk08, isSteamDeck, unk209, BSWin32SystemUtility::Function1599460, a_value: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SystemUtility
{
public:
    BSWin32SystemUtility();
    virtual ~BSWin32SystemUtility();

    // Returns the process-wide utility, built on first use.
    static BSWin32SystemUtility* GetProcessUtility();
    void Function1599460(std::uint8_t a_value);  // callee at 0x1599460, declared only

    // 08
    std::uint8_t unk08[0x200];
    // 208
    std::uint8_t isSteamDeck;
    // 209
    std::uint8_t unk209[0x07];
};
static_assert(0x210 == sizeof(BSWin32SystemUtility), "size of the static instance");
