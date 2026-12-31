// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer, after CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT), with the assignment in the order of NiPointer::operator= in the merged gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:746 (DeleteNavMeshInfo; name only, read after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_e_f4.cpp:159 resembles NavMesh::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_e_f4.cpp:161 resembles NavMesh::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:639 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_c_f4.cpp:519 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshInfoMap, BSNavmeshInfoMap, NavMesh, BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESFile, BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_info, a_results, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAltered, a_set, a_id, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteNavMeshInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshInfoArray: GUESS(low); declared only
// IncRefCount, DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); NavMesh takes them from its base NiRefObject there; names only
// NavMeshInfo, NavMeshInfo::~NavMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// navMeshID, approxLocationX, approxLocationY, approxLocationZ, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo there, the location as three numbers here
// BSNavmeshInfo, BSPathingCell, BSPathingDoor, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount: CRASHLOGGER_PDB(59818@2026.10.24); refCount_30 of NavMesh there
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 01 to 3A and their parameters are named there too
// FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// TESForm::GetFile: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index: GUESS(low)
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfoTable, NavMeshInfoScatterTable, NavMeshInfoTraits, KeyType, ValueType, EntryType, HashPolicy, StorageType, Find, GetAt, RemoveAt, table, extract, entry, hash: GUESS(low); a hash map around the table of the included bscore/BSTScatterTable.h
// NavMeshCellTable, capacity, free, size: GUESS(low); partial view
// DetachNavMeshInfo, RemoveFromCell, kNavMeshInfoMemContext, a_key, a_value, old: GUESS(low)
// unk00, unk08, unk14, unk1B, unk1C, unk28, unk43: GUESS(low)
// AutoMemContext, BSFixedString, BSReadWriteLock, BSWriteLockGuard, BSTScatterTable, BaseFormComponent, TESChildCell: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/forms/BaseFormComponent.h"
#include "skyrim_shared/forms/TESChildCell.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSNavmeshInfo;
class BSPathingCell;
class BSPathingDoor;
struct BSCompressedNavmeshBounds;
class NavmeshInfoArray;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t;

// A plugin file. Partial view: no members.
class TESFile
{
public:
    bool IsESM() const;  // callee at 0x1ce3e0
};

// A record of the game's data.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                                       // 00
    void                   InitializeDataComponent() override;                 // 01
    void                   ClearDataComponent() override;                      // 02
    void                   CopyComponent(BaseFormComponent* a_rhs) override;             // 03
    virtual void           InitializeData();                                   // 04
    virtual void           ClearData();                                        // 05
    virtual bool           Load(TESFile* a_mod);                               // 06
    virtual bool           LoadPartial(TESFile* a_mod);                        // 07
    virtual bool           LoadEdit(TESFile* a_mod);                           // 08
    virtual TESForm*       CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool           AddChange(std::uint32_t a_changeFlags);             // 0A
    virtual void           RemoveChange(std::uint32_t a_changeFlags);          // 0B
    virtual bool           FindInFileFast(TESFile* a_mod);                     // 0C
    virtual bool           CheckSaveGame(BGSSaveFormBuffer* a_buf);            // 0D
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                 // 0E
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                 // 0F
    virtual void           InitLoadGame(BGSLoadFormBuffer* a_buf);             // 10
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);           // 11
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                   // 12
    virtual void           InitItemImpl();                                     // 13
    virtual TESFile*       GetDescriptionOwnerFile() const;                    // 14
    virtual FormType       GetSavedFormType() const;                           // 15
    virtual void           GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool           GetKnown() const;                                   // 17
    virtual bool           GetRandomAnim() const;                              // 18
    virtual bool           GetPlayable() const;                                // 19
    virtual bool           IsHeadingMarker() const;                            // 1A
    virtual bool           GetDangerous() const;                               // 1B
    virtual bool           QHasCurrents() const;                               // 1C
    virtual bool           GetObstacle() const;                                // 1D
    virtual bool           QIsLODLandObject() const;                           // 1E
    virtual bool           GetOnLocalMap() const;                              // 1F
    virtual bool           GetMustUpdate() const;                              // 20
    virtual void           SetOnLocalMap(bool a_set);                          // 21
    virtual bool           GetIgnoredBySandbox() const;                        // 22
    virtual void           SetDelete(bool a_set);                              // 23
    virtual void           SetAltered(bool a_set);                             // 24
    virtual void           SaveObjectBound();                                  // 25
    virtual void           LoadObjectBound(TESFile* a_mod);                    // 26
    virtual bool           IsBoundObject() const;                              // 27
    virtual bool           IsObject() const;                                   // 28
    virtual bool           IsMagicItem() const;                                // 29
    virtual bool           IsWater() const;                                    // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t  GetRefCount() const;                                // 2D
    virtual const char*    GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void           Copy(TESForm* a_srcForm);                           // 2F
    virtual bool           BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void           CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char*    GetFormEditorID() const;                            // 32
    virtual bool           SetFormEditorID(const char* a_str);                 // 33
    virtual bool           IsParentForm();                                     // 34
    virtual bool           IsParentFormTree();                                 // 35
    virtual bool           IsFormTypeChild(FormType a_type);                   // 36
    virtual bool           Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void           SetFormID(std::uint32_t a_id, bool a_updateFile);   // 38
    virtual const char*    GetObjectTypeName() const;                          // 39
    virtual bool           QAvailableInGame() const;                           // 3A

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The engine's side of a navigation mesh. Partial view up to its reference count.
class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    // volatile: several threads change the count with interlocked operations
    volatile long refCount;  // 08
};
static_assert(offsetof(BSNavmesh, refCount) == 0x8, "BSNavmesh::refCount offset");

// The game's form of a navigation mesh. Partial view.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    ~NavMesh() override;  // 00

    // Counts one more holder.
    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the mesh.
    void DecRefCount()
    {
        // The count is shared between threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }
};

// Holds one reference to its object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back.
    ~BSTSmartPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Holds another object and lets the one held before go.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            T* const old = _ptr;
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// What the game knows about a navigation mesh that need not be loaded.
class NavMeshInfo
{
public:
    ~NavMeshInfo();  // callee at 0x4c28a0

    std::uint32_t              navMeshID;            // 00
    float                      approxLocationX;      // 04
    float                      approxLocationY;      // 08
    float                      approxLocationZ;      // 0C
    BSPathingDoor**            connectedDoorsArray;  // 10
    std::uint32_t*             adjacentMeshesArray;  // 18
    std::uint16_t              connectedDoorCount;   // 20
    std::uint16_t              adjacentMeshCount;    // 22
    float                      preferredPercent;     // 24
    BSNavmesh*                 navMesh;              // 28, null while the mesh is not loaded
    BSCompressedNavmeshBounds* bounds;               // 30
    BSPathingCell*             pathingCell;          // 38
    std::uint16_t              preferredStartIndex;  // 40
    std::uint8_t               uiFlags;              // 42
    std::uint8_t               unk43[5];             // 43
};
static_assert(offsetof(NavMeshInfo, navMesh) == 0x28, "NavMeshInfo::navMesh offset");
static_assert(offsetof(NavMeshInfo, pathingCell) == 0x38, "NavMeshInfo::pathingCell offset");
static_assert(sizeof(NavMeshInfo) == 0x48, "NavMeshInfo size");

// The table that finds an info by the form ID of its mesh.
struct NavMeshInfoTraits
{
    typedef std::uint32_t KeyType;
    typedef NavMeshInfo* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The engine's chained table with a lookup.
template <class Traits>
class NavMeshInfoScatterTable : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Returns the entry of a key, or null.
    const EntryType* Find(const KeyType& a_key) const
    {
        const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
        if (this->kStorage.pTable) {
            const EntryType* entry = &this->kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return nullptr;
    }

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const
    {
        const EntryType* const entry = Find(a_key);
        if (entry) {
            a_value = entry->Value;
        }
        return entry != nullptr;
    }
};

// A hash map around the engine's chained table.
template <class Traits>
class NavMeshInfoTable
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const { return table.GetAt(a_key, a_value); }

    bool RemoveAt(const KeyType& a_key, ValueType& a_value);  // callee at 0x4c8110

    std::uint64_t                   unk00;  // 00
    NavMeshInfoScatterTable<Traits> table;  // 08
};
static_assert(sizeof(NavMeshInfoTable<NavMeshInfoTraits>) == 0x30, "NavMeshInfoTable size");

// Takes a key out of the map and hands its value out; tells whether it was there.
template <class Traits>
bool NavMeshInfoTable<Traits>::RemoveAt(const KeyType& a_key, ValueType& a_value)
{
    const AlwaysMatchExtractValueFunctor<ValueType> extract = { a_value };
    return table.ConditionalRemoveAt(BSTScatterTable<Traits>::HashOf(a_key), a_key, extract);
}

// The table that finds the infos of a cell. Partial view: its entries are not typed.
class NavMeshCellTable
{
public:
    // How many entries are in use.
    std::uint32_t size() const { return capacity - free; }

    std::uint64_t unk00;        // 00
    std::uint32_t unk08;        // 08
    std::uint32_t capacity;     // 0C
    std::uint32_t free;         // 10
    std::uint8_t  unk14[0x1C];  // 14
};
static_assert(sizeof(NavMeshCellTable) == 0x30, "NavMeshCellTable size");

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;

    ~NavMeshInfoMap() override;            // 00
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void DetachNavMeshInfo(std::uint32_t a_id);  // compared: 0x4c5700
    void DeleteNavMeshInfo(std::uint32_t a_id);  // compared: 0x4c5810
    void RemoveFromCell(NavMeshInfo* a_info);    // callee at 0x4c6f30

    std::uint64_t                       unk28;                                // 28
    std::uint8_t                        precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                updateAll;                            // 78
    NavMeshInfoTable<NavMeshInfoTraits> infoMap;                              // 80
    NavMeshCellTable                    ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                     mapLock;                              // E0
    bool                                init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
