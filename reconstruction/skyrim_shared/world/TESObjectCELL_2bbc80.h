// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the shared AutoMemContext and MemoryManager headers; project units named below; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: adapted from drafts/sse-steam-1-7-104/include/2bbc80/TESObjectCELL_2bbc80.h and checked against the pinned image. The directional colour layout follows CommonLibSSE-NG RE/B/BGSDirectionalAmbientLightingColors.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_f_f4.cpp:53 resembles EXTERIOR_DATA::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_f_f4.cpp:68 resembles INTERIOR_DATA::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the inline definitions follow the published header cited above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESObjectCELL::cellFlags, kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RE::EXTERIOR_DATA, RE::INTERIOR_DATA, RE::BGSDirectionalAmbientLightingColors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from T/TESObjectCELL.h, I/InteriorData.h and B/BGSDirectionalAmbientLightingColors.h
// EXTERIOR_DATA::EXTERIOR_DATA, INTERIOR_DATA::INTERIOR_DATA, BGSDirectionalAmbientLightingColors::BGSDirectionalAmbientLightingColors: GUESS(low)
// EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY, EXTERIOR_DATA::maxHeightData, EXTERIOR_DATA::lodVisData, EXTERIOR_DATA::worldX, EXTERIOR_DATA::worldY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellData, CellData::interior, CellData::exterior, TESObjectCELL::cellData, EXTERIOR_DATA::quadrantFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::ambient, INTERIOR_DATA::directional, INTERIOR_DATA::fogColorNear, INTERIOR_DATA::fogNear, INTERIOR_DATA::fogFar, INTERIOR_DATA::directionalXY, INTERIOR_DATA::directionalZ: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::directionalFade, INTERIOR_DATA::clipDist, INTERIOR_DATA::fogPower, INTERIOR_DATA::directionalAmbientLightingColors, INTERIOR_DATA::fogColorFar, INTERIOR_DATA::fogClamp: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::lightFadeStart, INTERIOR_DATA::lightFadeEnd, INTERIOR_DATA::lightingTemplateInheritanceFlags, INTERIOR_DATA::unk5C: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate and AutoMemContext are labelled in the included bscore headers.
// TESObjectCELL::ResetCellData, TESObjectCELL::kCellDataMemoryContext, kInheritAll, TESForm::unk08, TESObjectCELL::unk30, TESObjectCELL::unk41, size, memContext: GUESS(low)
// TESNPC, formID, formType, extraList, loadedData, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellExtraDataList, CellLoadedData, CellMopp, Function16f000, Function16f200, GetReferenceCenter, GetWorld, g_world, Function2c7d20, a_mopp, a_world, a_center, unk70, HasOwnerAccess, a_actor, a_cellOwner, a_rank, kNPC, kFaction, unk18, unk1B: GUESS(low)
// ExtraDataList and bhkWorld are declared in the included BSExtraData_17e840.h and labelled there.
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../extradata/BSExtraData_17e840.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// Directional, directional, specular, fresnelPower, x, y, z: CRASHLOGGER_PDB(59818@2026.10.24)
// ColorPair: GUESS(low); packed colour pair following MaxMin<Color> from RE/B/BGSDirectionalAmbientLightingColors.h
// max, min: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The six directional colours, the specular colour and the fresnel power of an interior.
class BGSDirectionalAmbientLightingColors
{
public:
    BGSDirectionalAmbientLightingColors();

    struct ColorPair
    {
        std::uint32_t max;
        std::uint32_t min;
    };

    struct Directional
    {
        ColorPair x;
        ColorPair y;
        ColorPair z;
    };

    Directional directional;
    std::uint32_t specular;
    float fresnelPower;
};
static_assert(offsetof(BGSDirectionalAmbientLightingColors, specular) == 0x18, "specular colour offset");
static_assert(offsetof(BGSDirectionalAmbientLightingColors, fresnelPower) == 0x1C, "Fresnel power offset");
static_assert(0x20 == sizeof(BGSDirectionalAmbientLightingColors), "the lighting colours take 0x20 bytes");

// The data only an exterior cell has.
struct EXTERIOR_DATA
{
    // Allocate cell data from the engine heap.
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    // Start with no terrain or visibility data at the origin.
    EXTERIOR_DATA() :
        cellX(0), cellY(0), maxHeightData(nullptr), lodVisData(nullptr), worldX(0.0f), worldY(0.0f), quadrantFlags(0)
    {
    }
    // Destroy, a_flags: GUESS(low) STANDIN; for the scalar deleting destructor at 0x2d38c0
    // matched in unmapped/support/EXTERIOR_DATA_2d38c0.cpp. Bit 0 releases the storage.
    // The matched destructor only deletes its owned objects and releases storage.
    // noexcept: deletion cannot propagate exceptions. With AutoMemContext live the first unwind entry is the later manager setup call.
    void* Destroy(unsigned a_flags) noexcept;

    std::int32_t cellX;
    std::int32_t cellY;
    // 08
    char* maxHeightData;
    // 10
    void* lodVisData;
    // 18
    float worldX;
    float worldY;
    // 20
    std::uint8_t quadrantFlags;
};
static_assert(0x28 == sizeof(EXTERIOR_DATA), "the exterior data takes 0x28 bytes");

// The lighting of an interior cell. Colours are packed into one word each.
struct INTERIOR_DATA
{
    enum : std::uint32_t
    {
        kInheritAll = 0x79F
    };

    // Allocate cell data from the engine heap.
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    // Start with default lighting and inherit the template settings.
    INTERIOR_DATA()
    {
        ambient = 0;
        directional = 0;
        fogColorNear = 0;
        fogNear = 0.0f;
        fogFar = 0.0f;
        directionalXY = 0;
        directionalZ = 0;
        directionalFade = 1.0f;
        clipDist = 0.0f;
        fogPower = 1.0f;
        fogColorFar = 0;
        fogClamp = 1.0f;
        lightFadeStart = 0.0f;
        lightingTemplateInheritanceFlags = kInheritAll;
        unk5C = 0;
        lightFadeEnd = 0.0f;
    }

    std::uint32_t ambient;
    std::uint32_t directional;
    std::uint32_t fogColorNear;
    float fogNear;
    // 10
    float fogFar;
    std::uint32_t directionalXY;
    std::uint32_t directionalZ;
    float directionalFade;
    // 20
    float clipDist;
    float fogPower;
    // 28
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;
    // 48
    std::uint32_t fogColorFar;
    float fogClamp;
    float lightFadeStart;
    float lightFadeEnd;
    // 58
    std::uint32_t lightingTemplateInheritanceFlags;
    std::uint32_t unk5C;
};
static_assert(0x60 == sizeof(INTERIOR_DATA), "the interior data takes 0x60 bytes");

union CellData
{
    EXTERIOR_DATA* exterior;
    INTERIOR_DATA* interior;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    enum : std::uint8_t { kFaction = 11, kNPC = 43 };
    std::uint8_t unk08[0xC];
    std::uint32_t formID;
    std::uint16_t unk18;
    std::uint8_t formType;
    std::uint8_t unk1B[5];
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

static_assert(sizeof(TESForm) == 0x20, "form size");
class TESNPC;
class CellMopp;
struct CellLoadedData;
struct NiPoint3;
extern bhkWorld** g_world;

// The two operations follow ExtraDataList_16f000.h and ExtraDataList_16f200.h.
class CellExtraDataList : public ExtraDataList
{
public:
    void Function16f000(bhkWorld* a_world);
    void Function16f200(CellMopp* a_mopp);
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    enum : std::uint32_t
    {
        kCellDataMemoryContext = 0x6A
    };

    void ResetCellData();
    static bool HasOwnerAccess(TESNPC* a_actor, TESForm* a_cellOwner, int a_rank);  // compared in TESObjectCELL_2bb9a0.cpp
    void Function2c7d20();  // compared in TESObjectCELL_2c7d20.cpp
    void GetReferenceCenter(NiPoint3& a_center);  // callee at 0x2c22e0

    // Interiors can own a physics world. Exteriors use the shared world.
    bhkWorld* GetWorld() const
    {
        return cellFlags & kIsInteriorCell ? extraList.GetbhkWorld() : *g_world;
    }

    std::uint8_t unk30[0x10];
    // 40
    // Only the low flag byte is used by these operations.
    std::uint8_t cellFlags;
    std::uint8_t unk41[7];
    CellExtraDataList extraList;  // 48
    // 68
    CellData cellData;
    std::uint8_t unk70[0xC0];
    CellLoadedData* loadedData;  // 130
};
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "the cell data sits at 0x68");

static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "extra data");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded cell data");
