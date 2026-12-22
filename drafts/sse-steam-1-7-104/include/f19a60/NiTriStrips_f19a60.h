// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers; a Fallout 4 symbol file name for MemoryManager::Instance).
// Code origin: original reconstruction from the pinned image listing; the allocation form follows the matched factory 0xf194a0 (reconstruction/gamebryo/nimain/NiTriStrips_f194a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriStrips, NiTriStrips::NiTriStrips, NiTriBasedGeom, NiTriStripsData, NiTriStripsData::NiTriStripsData, NiTriBasedGeomData, NiGeometryData: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiTriBasedGeom::NiTriBasedGeom: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk70, unk72, unk78, unk80, allocSize, vertexCount, vertexArray, secondArray, countA, countB, arrayA, arrayB, geomData: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitristrips.cpp:5 (opened during the second pass after this draft was written; it holds only the default constructor, not this one; nothing was adapted from it; CC0-1.0)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/gamebryo/nimain/NiObject.h"

class NiGeometryData : public NiObject
{
public:
    std::uint8_t unk10[0x60];  // 10
};

class NiTriBasedGeomData : public NiGeometryData
{
public:
    // 70
    std::uint16_t unk70;
    // 72
    std::uint8_t unk72[0x6];
};

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    // The engine heap; the constructor of the owner tests the allocation.
    static void* operator new(std::size_t allocSize) throw()
    {
        return MemoryManager::Instance().Allocate(allocSize, 0, false);
    }

    NiTriStripsData(std::uint16_t vertexCount, const void* vertexArray, const void* secondArray, std::uint16_t countA, std::uint16_t countB, const std::uint16_t* arrayA, const std::uint16_t* arrayB);

    void* unk78;  // 78
    void* unk80;  // 80
};
static_assert(sizeof(NiTriStripsData) == 0x88, "the allocation size the constructor requests");

class NiTriBasedGeom : public NiObject
{
public:
    NiTriBasedGeom(NiTriBasedGeomData* geomData);

    std::uint8_t unk10[0x128];  // 10
};

class NiTriStrips : public NiTriBasedGeom
{
public:
    NiTriStrips(std::uint16_t vertexCount, const void* vertexArray, const void* secondArray, std::uint16_t countA, std::uint16_t countB, const std::uint16_t* arrayA, const std::uint16_t* arrayB);  // compared: 0xf19a60
};
