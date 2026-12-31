// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function43b260: GUESS(low)
// NiAVObject, NiAVObject::GetExtraDataByName, BSFaceGenModel: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenModelExtraData, BSFaceGenModelExtraData::m_model: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim_shared/facegen/BSFaceGenModelExtraData_435b70.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenModel::GetObject4351a0, BSFaceGenModelExtraData::unk00, BSFixedString::data, g_modelExtraDataName31e7650, a_object, a_name, a_out, extra, model, out: GUESS(low)
// NiPointer, NiRefObject: from the merged header gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class BSFixedString
{
public:
    const char* data;  // 00
};

class BSFaceGenModel
{
public:
    void GetObject4351a0(NiPointer<NiRefObject>& a_out);  // external: 0x4351a0
};

class BSFaceGenModelExtraData
{
public:
    std::uint8_t    unk00[0x18];  // 00
    BSFaceGenModel* m_model;      // 18
};
static_assert(offsetof(BSFaceGenModelExtraData, m_model) == 0x18, "BSFaceGenModelExtraData::m_model offset");

class NiAVObject
{
public:
    BSFaceGenModelExtraData* GetExtraDataByName(const BSFixedString& a_name);  // external: 0xeeae90
};

// The name under which an object keeps its face model.
extern BSFixedString g_modelExtraDataName31e7650;

// Returns the object that the face model of a scene object holds, or null. The caller gets no count on it.
NiRefObject* Function43b260(NiAVObject* a_object);
