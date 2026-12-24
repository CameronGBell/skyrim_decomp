// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared header; CrashLogger PDB names; the Fallout: New Vegas sibling).
// Code origin: original declarations; class layout follows the pinned field accesses, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlrData: EXE_RTTI STANDIN
// NiPSysEmitterCtlrData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterCtlrData::SaveBinary, m_uiNumBirthRateKeys, m_pkBirthRateKeys, m_eBirthRateKeyType, m_uiNumEmitterActiveKeys, m_pkEmitterActiveKeys, m_eEmitterActiveKeyType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// KeySaveFn, g_keySaveFunctions, unk24, a_stream: GUESS(low)
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiStreamValue.h"

// Saves a run of animation keys of one content and interpolation type.
using KeySaveFn = void (*)(NiStream& a_stream, void* a_keys, std::uint32_t a_count);

// Indexed by key content, then by key type.
extern KeySaveFn g_keySaveFunctions[][6];

// Partial view: the birth rate keys and the active state keys of an emitter controller.
class NiPSysEmitterCtlrData : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint32_t m_uiNumBirthRateKeys;  // 10
    void*         m_pkBirthRateKeys;      // 18
    std::int32_t  m_eBirthRateKeyType;   // 20
    std::uint32_t unk24;              // 24
    std::uint32_t m_uiNumEmitterActiveKeys;     // 28
    void*         m_pkEmitterActiveKeys;         // 30
    std::int32_t  m_eEmitterActiveKeyType;      // 38
};
static_assert(offsetof(NiPSysEmitterCtlrData, m_pkBirthRateKeys) == 0x18, "m_pkBirthRateKeys offset");
static_assert(offsetof(NiPSysEmitterCtlrData, m_pkEmitterActiveKeys) == 0x30, "m_pkEmitterActiveKeys offset");
static_assert(sizeof(NiPSysEmitterCtlrData) == 0x40, "NiPSysEmitterCtlrData size");
