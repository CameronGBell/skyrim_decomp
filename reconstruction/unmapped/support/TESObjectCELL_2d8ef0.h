// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESObjectCELL::AddTranslateObject: CRASHLOGGER_PDB(59818@2026.10.24)
// CellAllocTagGuard, CellRefExtraList, CellRefVTag, CellRefVTable, CellRefFormBase, CellObjectRef, CellRefHandle, CellRefHandlePtr, CellSaveLoadGame, CellTranslateList, CellLoadedData, TestCellFlagBit, HasType, Get3D, Add, g_cellTlsMemTag, g_cellSaveLoadGame, prevTag, extraList70, flags340, translateObjects118, loadedData130: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

extern __declspec(thread) std::uint32_t g_cellTlsMemTag;  // tls:0x768

struct CellAllocTagGuard
{
    explicit CellAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_cellTlsMemTag)
    {
        g_cellTlsMemTag = a_tag;
    }

    ~CellAllocTagGuard()
    {
        g_cellTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

struct CellRefExtraList
{
    bool HasType(std::uint32_t a_type);  // 0x2410c0
};

template <std::size_t N>
struct CellRefVTag
{
};

template <std::size_t N>
class CellRefVTable : public CellRefVTable<N - 1>
{
public:
    virtual void UnkSlot(CellRefVTag<N>);
};

template <>
class CellRefVTable<0>
{
public:
    virtual ~CellRefVTable();  // 00 (slot 0)
};

class CellRefFormBase : public CellRefVTable<111>
{
public:
    virtual void* Get3D();  // 380 (slot 112)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(CellRefFormBase) == 0x20, "CellRefFormBase size");

class CellObjectRef : public CellRefFormBase, public BSHandleRefObject
{
public:
    std::uint8_t     unk30[0x40];  // 30
    CellRefExtraList extraList70;  // 70
};
static_assert(offsetof(CellObjectRef, extraList70) == 0x70, "extraList70 offset");

using CellRefHandle = BSPointerHandle<CellObjectRef>;
using CellRefHandlePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<CellObjectRef>>;

struct CellSaveLoadGame
{
    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(CellSaveLoadGame, flags340) == 0x340, "flags340 offset");

extern CellSaveLoadGame* g_cellSaveLoadGame;  // 0x3223e18

struct CellTranslateList
{
    void Add(const CellRefHandle& a_handle);  // 0x2db830
};

struct CellLoadedData
{
    std::uint8_t      unk00[0x118];        // 000
    CellTranslateList translateObjects118; // 118
};
static_assert(offsetof(CellLoadedData, translateObjects118) == 0x118, "translateObjects118 offset");

inline bool TestCellFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

class TESObjectCELL
{
public:
    bool AddTranslateObject(const CellRefHandle& a_handle);  // compared: 0x2d8ef0

    std::uint8_t    unk00[0x130];   // 000
    CellLoadedData* loadedData130;  // 130
};
static_assert(offsetof(TESObjectCELL, loadedData130) == 0x130, "loadedData130 offset");
