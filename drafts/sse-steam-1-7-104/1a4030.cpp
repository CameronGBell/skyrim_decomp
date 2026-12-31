// Near miss: 83.44% | other
// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x1a4030 TES::Function1a4030
#include "include/1a4030/TES_1a4030.h"

// Turns god mode on, lets the functor walk every world space's cells, then moves through every
// interior cell of the data handler in turn; the flag at 0x138 is set for the whole walk.
void TES::Function1a4030(std::uint32_t mode)
{
    cellTestRunning = true;
    PlayerCharacter::SetGodMode(true);

    const std::uint64_t startTime = GetTickCount();
    WorldSpaceCellTestFunctor functor{ GetTickCount(), mode };
    VisitArray(TESDataHandler::singleton->GetWorldSpaces(), functor);

    TESDataHandler::singleton->Function1bae30();
    const std::uint32_t count = TESDataHandler::singleton->Function1bade0();
    for (std::uint32_t i = 0; i < count; ++i) {
        Function1a4170(TESDataHandler::singleton->Function1badf0(i), mode, startTime);
    }

    cellTestRunning = false;
}
