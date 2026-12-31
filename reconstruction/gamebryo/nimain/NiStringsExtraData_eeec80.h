// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData, NiStringsExtraData::Functioneeec80, NiStringsExtraData::~NiStringsExtraData, NiStringsExtraData::GetRTTI, NiStringsExtraData::CreateClone, NiStringsExtraData::LoadBinary, NiStringsExtraData::LinkObject, NiStringsExtraData::RegisterStreamables, NiStringsExtraData::SaveBinary, NiStringsExtraData::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI, NiObject, NiCloningProcess, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// field18, field20, NiFreeStorage, NiMalloc: GUESS(low)
// NiExtraData: EXE_RTTI; through gamebryo/nimain/NiObject_eeae90.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiObject_eeae90.h"

static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiRTTI;
class NiObject;
class NiCloningProcess;
class NiStream;

void NiFreeStorage(void* ptr);
void* NiMalloc(std::size_t size);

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
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    bool Functioneeec80(unsigned int a_index, const char* a_str);  // compared: 0xeeec80

    // field18, field20: GUESS(low); count/array pair the body reads.
    std::uint32_t field18;      // 18
    std::uint32_t unknown1C;    // 1C
    char** field20;             // 20
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData size");
