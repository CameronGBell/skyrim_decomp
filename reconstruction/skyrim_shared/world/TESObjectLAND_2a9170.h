// Source exposure: mixed (sibling source; names from sibling symbol maps, through the included headers; community declarations; CrashLogger PDB names; class names from the image's run-time type information; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, gamebryo/nimain/NiPointer.h, bssystem/BSQueuedResourceCollectionBase_fc8310.h, unmapped/support/ScrapBuffer_637750.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/world/LoadedLandData_2b4ad0.h, skyrim_shared/world/TESObjectCELL_2c5ec0.h; the pinned image listing).
// Code origin: the loader follows the cited sibling source and the pinned image listing; the declarations follow the community headers and the merged units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLAND::Load, from fallout_shared/tesland_od_variant_decl_variant.cpp:2301 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant_decl_variant.cpp:2301
// TESObjectLAND, TESChildCell, TESLandTexture: EXE_RTTI
// TESObjectLAND::LoadLand, ReadLandDataFromFile, BuildLand3D: CRASHLOGGER_PDB(59818@2026.10.24)
// HasFlagBit, kDataLoadedBit, a_bit, HasDataToLoad, kHasLayers, a_build3D, a_arg1: GUESS(low)
// TESObjectLAND::Load, AllocateLoadedData: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_LAND, flags, data, parentCell, queuedTextures, loadedData, GetSaveParentCell, AddCompileIndex, a_mod, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessMPCD, IsDataLoaded, SetDataLoaded, SetLoading: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Refresh, Function2b6f70, Function2aaf70, LookupFormByID: GUESS(low); as in the merged TESObjectLAND_2ac140.h, TESLandTexture_2b6f70.h, Obj2aaf70.h and TESObjectWEAP_28b110.h
// TESObjectLANDLoadReplace_tls_0x5d9, TESObjectLANDLoadReplaced_tls_0x5da: GUESS(low); thread variables, as the merged TESObjectLAND_2b2a80.h declares them; the names carry their offsets in the thread block
// kHasHeights, kHasColors, kLoading, kDataLoaded, kMoppLoaded, kLandForm, kQuadrants, kQuadrantSide, kQuadrantPoints, kLandSide, kLandPoints, kLastLayer, unk2C, LandHeightRecord, offset, deltas, LandColor, r, g, b, LandTextureRecord, LandOpacityRecord, Swap, formID, quadrant, unk5, layer, position, unk2, opacity, a_file, a_formID, a_priority, a_data, a_size, a_code, a_quad, a_vertex, a_layer, a_alpha, a_set, kATXT, kBTXT, kDATA, kMPCD, kVCLR, kVHGT, kVNML, kVTXT, context, moppContext, i, j, k, lastLayer, lastQuadrant, replace, loadData, error, wasLoaded, size, buffer, record, last, heights, base, column, row, index, height, normals, colors, texture, records, count: GUESS(low); the flags are named after what the loader does with them, the records after what the subrecords hold
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, ByteOrder::Swap, NiPointer, QueuedFile, MemoryManager, Instance, GetThreadScrapHeap, Allocate, Deallocate: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, gamebryo/nimain/NiPointer.h, bssystem/BSQueuedResourceCollectionBase_fc8310.h and unmapped/support/ScrapBuffer_637750.h, labelled there
// TESFile, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, GetChunkSize, ReadData, IsActive, isBigEndian, TESForm, FormType, PrepareLoad, SetInitialized, LoadedLandData, LoadedLandData::heights, LoadedLandData::normals, LoadedLandData::colors, LandNormal, NiPoint2, x, y, hkpMoppCode, moppCode, heightExtents, heightOffset, defQuadTextures, quadTextures, g_defaultLandTexture31def00, kLandMemoryContext, kMoppMemoryContext, TESObjectCELL, GetLoadingTempData: from skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/world/LoadedLandData_2b4ad0.h and skyrim_shared/world/TESObjectCELL_2c5ec0.h, labelled there
// TESObjectLAND is declared again: the merged headers of the class stand on form bases with fewer virtual functions or keep only the members they read, and none has the loader.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/ByteOrder.h"
#include "../../bssystem/BSQueuedResourceCollectionBase_fc8310.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../unmapped/support/ScrapBuffer_637750.h"
#include "../forms/TESFile_262b20.h"
#include "../forms/TESForm_262b20.h"
#include "LoadedLandData_2b4ad0.h"
#include "TESObjectCELL_2c5ec0.h"

// The form number of a land.
constexpr FormType kLandForm = static_cast<FormType>(0x48);

// A land has four quadrants of 17 by 17 points; its records hold one grid of 33 by 33 points, in which neighbours share a row or a column.
constexpr std::int32_t kQuadrants = 4;
constexpr std::int32_t kQuadrantSide = 17;
constexpr std::int32_t kQuadrantPoints = kQuadrantSide * kQuadrantSide;
constexpr std::int32_t kLandSide = 33;
constexpr std::int32_t kLandPoints = kLandSide * kLandSide;

// The highest texture layer of a quadrant.
constexpr std::uint16_t kLastLayer = 5;

// noinline: own body at 0x2b60c0, compared on main; the image calls it out of line from the loader
extern template NiPointer<QueuedFile>& NiPointer<QueuedFile>::operator=(QueuedFile* a_rhs);  // callee at 0x2b60c0

// Whether a land that is already loaded is replaced, and whether that has happened.
extern __declspec(thread) bool TESObjectLANDLoadReplace_tls_0x5d9;
extern __declspec(thread) bool TESObjectLANDLoadReplaced_tls_0x5da;

void     AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                     // callee at 0x1e5860

// A land texture, as far as the loader needs it. Declared again on the full form class for the run-time cast of a looked up form.
class TESLandTexture : public TESForm
{
public:
    void Function2b6f70(std::uint32_t a_priority, QueuedFile* a_file);  // callee at 0x2b6f70
};

// The heights of a record: the first one, and for every point the step from the point before it in units.
struct LandHeightRecord
{
    float       offset;               // 000
    std::int8_t deltas[kLandPoints];  // 004
};
static_assert(sizeof(LandHeightRecord) == 0x448, "LandHeightRecord size");

struct LandColor
{
    std::int8_t r;  // 0
    std::int8_t g;  // 1
    std::int8_t b;  // 2
};
static_assert(sizeof(LandColor) == 0x3, "LandColor size");

// The texture of a quadrant or of one of its layers.
struct LandTextureRecord
{
    // Turns the bytes of the form ID and of the layer around, for a file in big-endian order.
    void Swap()
    {
        ByteOrder::Swap(formID);
        ByteOrder::Swap(layer);
    }

    std::uint32_t formID;    // 0
    std::uint8_t  quadrant;  // 4
    std::uint8_t  unk5;      // 5
    std::uint16_t layer;     // 6
};
static_assert(sizeof(LandTextureRecord) == 0x8, "LandTextureRecord size");

// How strong a layer shows at one point.
struct LandOpacityRecord
{
    // Turns the bytes of the position and of the opacity around, for a file in big-endian order.
    void Swap()
    {
        ByteOrder::Swap(position);
        ByteOrder::Swap(opacity);
    }

    std::uint16_t position;  // 0
    std::uint16_t unk2;      // 2
    float         opacity;   // 4
};
static_assert(sizeof(LandOpacityRecord) == 0x8, "LandOpacityRecord size");

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};

class TESChildCell
{
public:
    virtual ~TESChildCell();                         // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    enum : std::uint32_t
    {
        kHasHeights = 1u << 0,
        kHasColors = 1u << 1,
        kHasLayers = 1u << 2,
        kLoading = 1u << 3,
        kDataLoaded = 1u << 10,
        kMoppLoaded = 1u << 11,
    };

    ~TESObjectLAND() override;
    bool           Load(TESFile* a_mod) override;  // compared: 0x2a9170
    TESObjectCELL* GetSaveParentCell() override;   // 01

    bool AllocateLoadedData();  // callee at 0x2b2a80
    bool ProcessMPCD(const void* a_data, std::uint32_t a_size, hkpMoppCode* a_code);                                   // callee at 0x2aa210
    void Function2aaf70(std::uint8_t a_quad, std::uint16_t a_vertex, std::uint16_t a_layer, float a_alpha);            // callee at 0x2aaf70
    void Refresh();                                                                                                    // callee at 0x2aafe0

    bool LoadLand(bool a_build3D, bool a_arg2);  // compared: 0x2ad4b0
    bool ReadLandDataFromFile();                 // callee at 0x2ad5c0
    void BuildLand3D(bool a_arg1);               // callee at 0x2ae650

    // The bit number of kDataLoaded.
    static constexpr std::uint32_t kDataLoadedBit = 10;

    // Whether the flag with this bit number is set.
    bool HasFlagBit(std::uint32_t a_bit) const { return (data.flags >> a_bit) & 1; }

    // Whether there is anything to read: the land was loaded before, or it has records in some file.
    bool HasDataToLoad() const { return HasFlagBit(kDataLoadedBit) || ((data.flags & (kHasHeights | kHasColors | kHasLayers)) && GetFile(-1)); }

    // Whether the land is marked as loaded.
    bool IsDataLoaded() const { return (data.flags & kDataLoaded) != 0; }

    // Marks the land as loaded, or takes the mark away.
    void SetDataLoaded(bool a_set) { a_set ? data.flags |= kDataLoaded : data.flags &= ~kDataLoaded; }
    // Marks the land as being loaded, or takes the mark away.
    void SetLoading(bool a_set) { a_set ? data.flags |= kLoading : data.flags &= ~kLoading; }

    OBJ_LAND              data;            // 28
    std::uint32_t         unk2C;           // 2C
    TESObjectCELL*        parentCell;      // 30
    NiPointer<QueuedFile> queuedTextures;  // 38
    LoadedLandData*       loadedData;      // 40
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND::data offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
