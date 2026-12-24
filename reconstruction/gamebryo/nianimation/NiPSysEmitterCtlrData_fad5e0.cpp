// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared header; CrashLogger PDB names; the Fallout: New Vegas sibling).
// Code origin: adapted from the sibling body named below and checked against the pinned image listing; the transfer form is the shared NiStreamValue helper
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfad5e0 NiPSysEmitterCtlrData::SaveBinary
// CI hash: 0xfad5e0 ?SaveBinary@NiPSysEmitterCtlrData@@UEAAXAEAVNiStream@@@Z
// BirthRateContent, ActiveContent: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysemitterctlrdata.cpp:283
// Adapted bodies: NiPSysEmitterCtlrData::SaveBinary from the sibling source named above
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysEmitterCtlrData_fad5e0.h"

// Rows of the key function table.
constexpr std::uint32_t BirthRateContent = 0;
constexpr std::uint32_t ActiveContent = 5;

// Saves the base object, the birth-rate keys, then the emitter-active keys.
void NiPSysEmitterCtlrData::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    NiStreamValue::Write(a_stream.oStr, m_uiNumBirthRateKeys);
    if (m_uiNumBirthRateKeys > 0) {
        NiStreamValue::Write(a_stream.oStr, m_eBirthRateKeyType);
        g_keySaveFunctions[BirthRateContent][m_eBirthRateKeyType](a_stream, m_pkBirthRateKeys, m_uiNumBirthRateKeys);
    }

    NiStreamValue::Write(a_stream.oStr, m_uiNumEmitterActiveKeys);
    // NOTE: original writes the whole active key run once for every key it holds; the sibling body does the same
    for (std::uint32_t i = 0; i < m_uiNumEmitterActiveKeys; ++i) {
        if (m_uiNumEmitterActiveKeys > 0) {
            NiStreamValue::Write(a_stream.oStr, m_eEmitterActiveKeyType);
            g_keySaveFunctions[ActiveContent][m_eEmitterActiveKeyType](a_stream, m_pkEmitterActiveKeys, m_uiNumEmitterActiveKeys);
        }
    }
}
