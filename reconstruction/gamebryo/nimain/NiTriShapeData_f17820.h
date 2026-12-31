// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiRefObject, GetGroup, SetGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiGeometryData, NiTriBasedGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriShapeData, NiTriShapeData::triList: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, NiTriShapeData::unk70, NiTriShapeData::pad74, NiFree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"
#include "NiGeometryData_f17820.h"

void NiFree(void* a_memory);

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    ~NiTriShapeData() override;

    std::uint32_t  unk70;          // 70
    std::uint8_t   pad74[4];       // 74
    std::uint16_t* triList;        // 78
};
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "NiTriShapeData::triList offset");
static_assert(sizeof(NiTriShapeData) == 0x80, "NiTriShapeData size");
