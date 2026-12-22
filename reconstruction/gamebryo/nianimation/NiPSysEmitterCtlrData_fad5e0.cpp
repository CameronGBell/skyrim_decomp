// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the transfer form is the shared NiStreamValue helper
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfad5e0 NiPSysEmitterCtlrData::SaveBinary
// CI hash: 0xfad5e0 ?SaveBinary@NiPSysEmitterCtlrData@@UEAAXAEAVNiStream@@@Z
// BirthRateContent, ActiveContent: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysEmitterCtlrData_fad5e0.h"

// Rows of the key function table.
constexpr std::uint32_t BirthRateContent = 0;
constexpr std::uint32_t ActiveContent = 5;

// Saves the birth rate keys and then the active state keys.
// Saves the base object, the birth-rate keys, then the emitter-active keys.
void NiPSysEmitterCtlrData::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    NiStreamValue::Write(a_stream.oStr, birthRateKeyCount);
    if (birthRateKeyCount > 0) {
        NiStreamValue::Write(a_stream.oStr, birthRateKeyType);
        g_keySaveFunctions[BirthRateContent][birthRateKeyType](a_stream, birthRateKeys, birthRateKeyCount);
    }

    NiStreamValue::Write(a_stream.oStr, activeKeyCount);
    // NOTE: original writes the whole active key run once for every key it holds
    for (std::uint32_t i = 0; i < activeKeyCount; ++i) {
        if (activeKeyCount > 0) {
            NiStreamValue::Write(a_stream.oStr, activeKeyType);
            g_keySaveFunctions[ActiveContent][activeKeyType](a_stream, activeKeys, activeKeyCount);
        }
    }
}
