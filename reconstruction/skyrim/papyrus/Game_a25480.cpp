// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa25480 papyrus::Game::RequestModel
// Adapted bodies: none
#include "Game_a25480.h"

// Asks the model loader for the named model with the default load arguments, dropping the handle afterwards.
void papyrus::Game::RequestModel(VM*, std::uint32_t, StaticFunctionTag*, const BSFixedString& a_model)
{
    Part19adc0                          handle;
    const BSModelDB::DBTraits::ArgsType args;
    ::RequestModel(a_model.c_str(), handle, args, 1);
}
