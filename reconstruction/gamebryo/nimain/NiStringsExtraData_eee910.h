// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData, NiStringsExtraData::IsEqual, NiStringsExtraData::~NiStringsExtraData, NiStringsExtraData::GetRTTI, NiStringsExtraData::CreateClone, NiStringsExtraData::LoadBinary, NiStringsExtraData::LinkObject, NiStringsExtraData::RegisterStreamables, NiStringsExtraData::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStringsExtraData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiRTTI, NiCloningProcess, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_uiNumStrings, unk1C, m_ppkStrings: GUESS(low) STANDIN
// NiExtraData: EXE_RTTI; through gamebryo/nimain/NiObject_eeae90.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiObject_eeae90.h"

class NiObject;
class NiRTTI;
class NiCloningProcess;
class NiStream;

static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiStringsExtraData : public NiExtraData
{
public:
    virtual ~NiStringsExtraData() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning) ;  // 17
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object);  // compared: 0xeee910  // slot 1C

    std::uint32_t m_uiNumStrings;  // 18
    std::uint32_t unk1C;           // 1C
    char**        m_ppkStrings;    // 20
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData size");
