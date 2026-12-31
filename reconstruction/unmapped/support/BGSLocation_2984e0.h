// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSTArray_3c39c0.h, bscore/BSTHashMap_3c3ec0.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/FormChunkReader29ec80.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFullName_3c8410.h and skyrim_shared/refs/BSPointerHandle_4792c0.h, with their sources labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14037dbc0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1189 resembles LookupForm (found by the origin check after drafting; CC0-1.0)
// Adapted bodies: BGSLocation::Load, from src/f4global/f4g_14037dbc0.cpp there; the helpers it calls are written for this unit
// BGSLocation::Load, SetLocationForCellKey, LookupForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocation, parentLoc, unreportedCrimeFaction, musicType, worldLocMarker, worldLocRadius, horseLocMarker, specialRefs, uniqueNPCs, overrideData, fileOffset, SpecialRefData, UniqueNPCData, UnloadedRefData, OverrideData, addedData, removedData, type, refID, parentSpaceID, cellKey, editorLoc, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, actualChunkSize, filesize, isBigEndian, CreateRefHandle, ScrapHeap::Allocate, ScrapHeap::Deallocate, a_alignment, a_buf, a_file, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocationRefType, BGSMusicType, TESFaction, TESFile, TESNPC, TESObjectREFR, TESWorldSpace, GetThreadScrapHeap, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views and the free form of a member
// AutoMemContext, AutoScrapBuffer, QPtr, BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, SetAllocSize, QAllocSize, Add, Remove, _size, BSTHashMap, SetAt, SetAtImpl, ByteOrder, Swap, MemoryManager, Instance, MemoryManager::Allocate, FormChunkReader29ec80, ReadReference, ReadWord, FormIDStorage, Store, TESFullName, LoadFullNameChunk, TESForm, BGSKeywordForm, FormType, formFlags, formID, formType, PrepareLoad, SetInitialized, SetFormEditorID, LoadKeywords, LoadObjectBound, LoadScriptData, AsReference2, ObjectRefHandle, BSPointerHandle: from the included headers, labelled there
// EnableParentData, EnableParentEntry, SetRefEnableParent: GUESS(low); the reference whose state another one follows, as the running game and as the file keeps it
// AddCompileIndex, AddFormCompileIndex, GetFileForForm, GetMasterFile, HasFlag, IsBigEndian, LookupFormByID, LookupWorldSpace, QSize, ReadValue, ReadWords1d8e30, ReserveAdditional, ResolveForm, ScrapArray, T, a_array, a_bit, a_block, a_count, a_data, a_form, a_formID, a_id, a_index, a_key, a_location, a_manager, a_memory, a_owner, a_refID, a_scrap, a_unk, a_value, a_words, capacity, chunk, count, data, disabled, editorContext, entries, entry, flags, form, g_enableParents_207b6b8, g_initiallyDisabled_207b6e8, i, id, ids, j, list, loadContext, name, needed, npc, overrides, parent, parentID, ref, refs, scrap, size, stream, unk000, unk2AC, unkA8, used, words, world: GUESS(low)
// LocationChunk, kEDID, kFULL, kKSIZ, kOBND, kVMAD, kPNAM, kFNAM, kNAM1, kMNAM, kNAM0, kRNAM, kACPR, kRCPR, kACUN, kLCUN, kRCUN, kACSR, kLCSR, kRCSR, kACEC, kLCEC, kRCEC, kACID, kLCID, kACEP, kLCEP: GUESS(low); after the four letters of the subrecords
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/BSTHashMap_3c3ec0.h"
#include "../../bscore/ByteOrder.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/FormChunkReader29ec80.h"
#include "../../skyrim_shared/forms/FormIDStorage.h"
#include "../../skyrim_shared/forms/TESFullName_3c8410.h"
#include "../../skyrim_shared/refs/BSPointerHandle_4792c0.h"

class BGSLocation;
class BGSMusicType;
class TESFaction;

// A heap for blocks that live only for a short time.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                               // callee at 0xcdfc60
};

// The scratch heap of the running thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

// A scratch block as an array of a type.
template <class T>
inline T* ScrapArray(const AutoScrapBuffer& a_scrap)
{
    return static_cast<T*>(a_scrap.QPtr());
}

// The sub-records of a location record: four letters, first one lowest.
enum LocationChunk : std::int32_t
{
    kEDID = 0x44494445,
    kFULL = 0x4C4C5546,
    kKSIZ = 0x5A49534B,
    kOBND = 0x444E424F,
    kVMAD = 0x44414D56,
    kPNAM = 0x4D414E50,
    kFNAM = 0x4D414E46,
    kNAM1 = 0x314D414E,
    kMNAM = 0x4D414E4D,
    kNAM0 = 0x304D414E,
    kRNAM = 0x4D414E52,
    kACPR = 0x52504341,
    kRCPR = 0x52504352,
    kACUN = 0x4E554341,
    kLCUN = 0x4E55434C,
    kRCUN = 0x4E554352,
    kACSR = 0x52534341,
    kLCSR = 0x5253434C,
    kRCSR = 0x52534352,
    kACEC = 0x43454341,
    kLCEC = 0x4345434C,
    kRCEC = 0x43454352,
    kACID = 0x44494341,
    kLCID = 0x4449434C,
    kACEP = 0x50454341,
    kLCEP = 0x5045434C,
};

// Partial view of a plugin file that is being read.
class TESFile
{
public:
    std::uint8_t GetFormType();                                               // callee at 0x1cd7d0
    std::int32_t GetCurrentSubRecordType();                                   // callee at 0x1cdc10
    bool         SeekNextSubrecord();                                         // callee at 0x1cdc60
    bool         ReadData(void* a_buf, std::uint32_t a_size);                 // callee at 0x1cdd10
    bool         ReadWords1d8e30(std::uint32_t* a_words, std::uint32_t a_count);  // callee at 0x1d8e30

    // Whether the numbers in the file have their high byte first.
    bool IsBigEndian() const { return isBigEndian; }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint32_t filesize;         // 2A4
    std::uint32_t fileOffset;       // 2A8
    std::uint8_t  unk2AC[0x3D];     // 2AC
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian");

// The file at an index of the form's list of files; -1 stands for the last one.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0

// The file that a form comes from.
TESFile* GetMasterFile(const TESForm* a_form);  // callee at 0x1e5b10

// Turns a form id stored in a file into the id the running game uses.
void AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00

// The loaded form with this id, or null.
TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// The loaded form with this id when it is of the wanted class, else null.
template <class T>
inline T* LookupForm(std::uint32_t a_formID)
{
    return dynamic_cast<T*>(LookupFormByID(a_formID));
}

// Partial view: only the base class is needed.
class BGSLocationRefType : public TESForm
{
public:
    ~BGSLocationRefType() override;
};

// Partial view: only the base class is needed.
class TESNPC : public TESForm
{
public:
    ~TESNPC() override;
};

// Partial view: only the one call that is needed.
class TESWorldSpace : public TESForm
{
public:
    void SetLocationForCellKey(std::uint32_t a_key, BGSLocation* a_location);  // callee at 0x311120
};

// Partial view of a placed reference.
class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle CreateRefHandle() const;  // callee at 0x2f60c0
};

// The reference whose state another reference follows, and how it follows it.
struct EnableParentData
{
    ObjectRefHandle parent;  // 00
    std::uint8_t    flags;   // 04
};

// A reference that carries a location reference type.
struct SpecialRefData
{
    BGSLocationRefType* type;           // 00
    std::uint32_t       refID;          // 08
    std::uint32_t       parentSpaceID;  // 0C
    std::uint32_t       cellKey;        // 10
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

// A unique character that belongs to the location.
struct UniqueNPCData
{
    TESNPC*       npc;        // 00
    std::uint32_t refID;      // 08
    BGSLocation*  editorLoc;  // 10
};
static_assert(sizeof(UniqueNPCData) == 0x18, "UniqueNPCData size");

// A persistent reference and the place it stands in.
struct UnloadedRefData
{
    // Turns the form ids of the file into the ids of the running game.
    void AddCompileIndex(TESFile* a_file)
    {
        AddFormCompileIndex(refID, a_file);
        AddFormCompileIndex(parentSpaceID, a_file);
    }

    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    std::uint32_t cellKey;        // 8
};
static_assert(sizeof(UnloadedRefData) == 0xC, "UnloadedRefData size");

// How the file stores the state parent of a reference.
struct EnableParentEntry
{
    // Turns the form ids of the file into the ids of the running game.
    void AddCompileIndex(TESFile* a_file)
    {
        AddFormCompileIndex(refID, a_file);
        AddFormCompileIndex(parentID, a_file);
    }

    std::uint32_t refID;     // 0
    std::uint32_t parentID;  // 4
    std::uint8_t  flags;     // 8
};
static_assert(sizeof(EnableParentEntry) == 0xC, "EnableParentEntry size");

// What the plugins add to a location of another plugin and take away from it.
struct OverrideData
{
    OverrideData();  // callee at 0x29c6e0

    // Takes the block from the memory manager of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // callee at 0x15a743c

    BSTArray<UnloadedRefData>                addedData;    // 00
    BSTHashMap<std::uint32_t, std::uint32_t> removedData;  // 18; its SetAtImpl: callee at 0x1d87b0
};
static_assert(sizeof(OverrideData) == 0x48, "OverrideData size");

extern BSTHashMap<std::uint32_t, bool>             g_initiallyDisabled_207b6e8;  // its SetAtImpl: callee at 0x29c0b0
extern BSTHashMap<std::uint32_t, EnableParentData> g_enableParents_207b6b8;      // its SetAtImpl: callee at 0x29c200

// A named place with its marker, its people and its special references.
class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    bool Load(TESFile* a_file) override;  // compared: 0x2984e0

    // Notes the reference whose state a reference follows; the function at 0x29ade0 asks for it.
    static void SetRefEnableParent(const std::uint32_t& a_refID, const EnableParentData& a_data) { g_enableParents_207b6b8.SetAt(a_refID, a_data); }

    // Whether a form flag is set.
    bool HasFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    BGSLocation*             parentLoc;               // 48
    TESFaction*              unreportedCrimeFaction;  // 50
    BGSMusicType*            musicType;               // 58
    std::uint32_t            worldLocMarker;          // 60
    float                    worldLocRadius;          // 64
    std::uint32_t            horseLocMarker;          // 68
    BSTArray<SpecialRefData> specialRefs;             // 70
    BSTArray<UniqueNPCData>  uniqueNPCs;              // 88
    OverrideData*            overrideData;            // A0
    std::uint8_t             unkA8[0x24];             // A8
    std::uint32_t            fileOffset;              // CC
};
static_assert(offsetof(BGSLocation, fileOffset) == 0xCC, "BGSLocation::fileOffset");

// The number of elements of an array.
template <class T>
inline std::uint32_t QSize(const BSTArray<T>& a_array)
{
    return a_array._size;
}

// The loaded world with this id, or null.
inline TESWorldSpace* LookupWorldSpace(std::uint32_t a_formID)
{
    TESForm* form = LookupFormByID(a_formID);
    return form && form->formType == static_cast<FormType>(0x47) ? static_cast<TESWorldSpace*>(form) : nullptr;
}

// Makes room for that many more elements.
template <class T>
inline void ReserveAdditional(BSTArray<T>& a_array, std::uint32_t a_count)
{
    const std::uint32_t used = QSize(a_array);
    const std::uint32_t capacity = a_array.QAllocSize();
    const std::uint32_t needed = used + a_count;
    if (needed > capacity) {
        a_array.BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), capacity, needed, sizeof(T));
    }
}

// Reads one value of a chunk and puts its bytes into the order of the machine.
template <class T>
inline void ReadValue(TESFile* a_file, T& a_value)
{
    a_file->ReadData(&a_value, sizeof(T));
    if (a_file->IsBigEndian()) {
        ByteOrder::Swap(a_value);
    }
}

// Turns the form id that a pointer holds into the loaded form, or null when it is of another class.
template <class T>
inline void ResolveForm(T*& a_form, TESForm* a_owner)
{
    std::uint32_t id = *reinterpret_cast<std::uint32_t*>(&a_form);
    if (id != 0) {
        AddFormCompileIndex(id, GetFileForForm(a_owner, -1));
        a_form = LookupForm<T>(id);
    }
}
