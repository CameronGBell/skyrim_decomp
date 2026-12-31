// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; FO4 sibling source that resembles two of the bodies, not opened while drafting; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_a_f4.cpp:111 resembles TESForm::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315e50.cpp:28 resembles BSTArray::BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// The form bases, components and containers that the form factory units of this directory share, and the generic body of slot 1.
// ConcreteFormFactory: from ConcreteFormFactory.h, labelled there
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot 1 name of IFormFactory. The body here is the generic one of the template
// FormTypeValue, a_size, Allocator, allocator, a_allocator, functor: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// FormType, Keyword, Action, MenuIcon, Global, Eyes, AcousticSpace, StaticCollection, IdleMarker, LeveledItem, Climate, ReferenceEffect, Land, Dialogue, LoadScreen, Debris, CameraPath, VoiceType, MaterialType, EncounterZone, Footstep, StoryManagerBranchNode, StoryManagerEventNode, DialogueBranch, MusicTrack, WordOfPower, Relationship, AssociationType, ArtObject, MovementType, VolumetricLighting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form types of the factories that include this header
// BaseFormComponent, TESForm, TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, TESBoundAnimObject, TESModel, TESModelTextureSwap, AlternateTexture, TESDescription, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases, slot order and sizes follow the community headers, and the TESForm slots after SetFormEditorID are left out
// BGSKeyword, DestructibleObjectData, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// TESForm::TESForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESForm::Constructor
// TESDescription::TESDescription: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESDescription::ctor
// TESBoundObject::TESBoundObject, TESModel::TESModel, BGSDestructibleObjectForm::BGSDestructibleObjectForm: GUESS(low); the callees at 0x276920, 0x1ea8e0 and 0x1d26d0 that build them
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, GetFullNameLength, GetFullName, GetModel, SetModel, GetAsModelTextureSwap, HasKeyword, GetDefaultKeyword, HandleOpen, HandleClose, a_rhs, a_model, a_keyword, a_target, a_activator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, data, keywords, numKeywords, boundData, boundMin, boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles and textures are kept as bare pointers
// fileOffset, descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, a_set, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_createEditorID, a_changeFlags, a_tag, a_form, a_allowParentGroups, a_currentOnly, a_group: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// LoadKeywords, a_formMap, a_buffer, a_source, a_text: GUESS(low)
// TESForm::LoadData, a_file, a_data, a_size: GUESS(low)
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
// SetFormFlag: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
// NiNPShortPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types the name as a plain BSFixedString
// Unk20d030: STANDIN GUESS(low); a pooled string that starts as the shared empty string, named after its constructor as in the merged unit for that address
// Unk20d030::value: GUESS(low)
// BGSLocalizedStringDL, id: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, BSSimpleList::Node, item, next, _listHead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the shared BSTArray.h has no constructors
// BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0xce0970 zeroes four bytes, taken as the element count
// BSTArrayAllocatorFunctor, BSTArrayBase::IAllocatorFunctor: STANDIN EXE_RTTI; the functor's type descriptor spells both
// T, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot03: GUESS(low); a virtual slot whose name is unknown
// unk04, unk0C, unk14, unk1B, unk1C, unk24, unk2C, unk34: GUESS(low); the community headers treat most of them as padding
// TESTexture, textureName, TESCondition, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture::TESTexture: GUESS(low); the callee at 0x1f2950 that builds the component
// TESCondition::TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x4a67f0 that clears the condition list
// GetMaxAllowedSize, GetAsNormalFile, GetDefaultPath, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string keeps only its character type as a template parameter
// BSString, CharT, _data, _size, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in declarations
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "ConcreteFormFactory.h"

class BGSKeyword;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESFile;
struct FORM;
struct FORM_GROUP;
class TESObjectREFR;
struct DestructibleObjectData;
struct TESConditionItem;

enum class FormType : std::uint8_t
{
    Keyword = 0x04,
    Action = 0x06,
    MenuIcon = 0x08,
    Global = 0x09,
    Eyes = 0x0D,
    AcousticSpace = 0x10,
    StaticCollection = 0x23,
    IdleMarker = 0x2F,
    LeveledItem = 0x35,
    Climate = 0x37,
    ReferenceEffect = 0x39,
    Land = 0x48,
    Dialogue = 0x4B,
    LoadScreen = 0x51,
    Debris = 0x58,
    CameraPath = 0x61,
    VoiceType = 0x62,
    MaterialType = 0x63,
    EncounterZone = 0x67,
    Footstep = 0x6E,
    StoryManagerBranchNode = 0x70,
    StoryManagerEventNode = 0x72,
    DialogueBranch = 0x73,
    MusicTrack = 0x74,
    WordOfPower = 0x76,
    Relationship = 0x79,
    AssociationType = 0x7B,
    ArtObject = 0x7D,
    MovementType = 0x7F,
    VolumetricLighting = 0x89
};

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    TESForm();                                              // callee at 0x1e3020
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                                                            // 04
    virtual void ClearData();                                                                 // 05
    virtual bool Load(TESFile* a_file);                                                       // 06
    virtual bool LoadPartial(TESFile* a_file);                                                // 07
    virtual bool LoadEdit(TESFile* a_file);                                                   // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_formMap);             // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                                      // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);                                   // 0B
    virtual bool FindInFileFast(TESFile* a_file);                                             // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buffer);                                  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);                                       // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);                                       // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buffer);                                   // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buffer);                                 // 11
    virtual void Revert(BGSLoadFormBuffer* a_buffer);                                         // 12
    virtual void InitItemImpl();                                                              // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                                         // 14
    virtual FormType GetSavedFormType() const;                                                // 15
    virtual void GetFormDetailedString(char* a_buffer, std::uint32_t a_size);                 // 16
    virtual bool GetKnown() const;                                                            // 17
    virtual bool GetRandomAnim() const;                                                       // 18
    virtual bool GetPlayable() const;                                                         // 19
    virtual bool IsHeadingMarker() const;                                                     // 1A
    virtual bool GetDangerous() const;                                                        // 1B
    virtual bool QHasCurrents() const;                                                        // 1C
    virtual bool GetObstacle() const;                                                         // 1D
    virtual bool QIsLODLandObject() const;                                                    // 1E
    virtual bool GetOnLocalMap() const;                                                       // 1F
    virtual bool GetMustUpdate() const;                                                       // 20
    virtual void SetOnLocalMap(bool a_set);                                                   // 21
    virtual bool GetIgnoredBySandbox() const;                                                 // 22
    virtual void SetDelete(bool a_set);                                                       // 23
    virtual void SetAltered(bool a_set);                                                      // 24
    virtual void SaveObjectBound();                                                           // 25
    virtual void LoadObjectBound(TESFile* a_file);                                            // 26
    virtual bool IsBoundObject() const;                                                       // 27
    virtual bool IsObject() const;                                                            // 28
    virtual bool IsMagicItem() const;                                                         // 29
    virtual bool IsWater() const;                                                             // 2A
    virtual TESObjectREFR* AsReference1();                                                    // 2B
    virtual const TESObjectREFR* AsReference2() const;                                        // 2C
    virtual std::uint32_t GetRefCount() const;                                                // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;             // 2E
    virtual void Copy(TESForm* a_source);                                                     // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);                          // 31
    virtual const char* GetFormEditorID() const;                                              // 32
    virtual bool SetFormEditorID(const char* a_text);                                         // 33

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Sets or clears the record flag of an initialised form.
    void SetFormFlag(bool a_set);  // callee at 0x1e60b0

    // Reads the data of a record and the values of the form's components from the current part of a file.
    void LoadData(TESFile* a_file, void* a_data, std::uint16_t a_size);  // compared: 0x1e37d0

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType formType;              // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSTArrayBase
{
public:
    // Gives an array operation access to the storage of the array it works on.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;  // 02
        // Empty: the functor owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();

    // Allocates room for the given number of elements unless that number is zero.
    bool InitialReserve(IAllocatorFunctor& a_allocator, std::uint32_t a_num, std::uint32_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Works on the given storage.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) :
        allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;  // 01
    void Deallocate() override;  // 02

    Allocator* allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Both bases start empty.
    BSTArray() {}
    // Starts empty with room for the given number of elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // An end node: no item and no successor.
        Node() :
            item(),
            next(nullptr)
        {
        }

        T item;      // 00
        Node* next;  // 08
    };

    // The list starts with its empty head node.
    BSSimpleList() {}
    ~BSSimpleList();

    Node _listHead;  // 00
};

// A record text that starts as the pool's shared empty string (a guess: the game's localised string type).
class Unk20d030
{
public:
    Unk20d030();  // callee at 0x20d030

    BSFixedString value;  // 00
};
static_assert(sizeof(Unk20d030) == 0x8, "Unk20d030 size");

class TESFullName : public BaseFormComponent
{
public:
    // The name member sets itself up.
    TESFullName() {}
    // The name member releases itself.
    ~TESFullName() override {}                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char* GetFullName() const;                // 05

    Unk20d030 fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSLocalizedStringDL
{
public:
    std::uint32_t id;  // 0
};
static_assert(sizeof(BGSLocalizedStringDL) == 0x4, "BGSLocalizedStringDL size");

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();                                       // callee at 0x1e1200
    ~TESDescription() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t fileOffset;              // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    TESModel();                                             // callee at 0x1ea8e0
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    BSFixedString model;        // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();
    ~TESModelTextureSwap() override;                        // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    AlternateTexture* alternateTextures;  // 28
    std::uint32_t numAlternateTextures;   // 30
    std::uint32_t unk34;                  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();                            // callee at 0x1d26d0
    ~BGSDestructibleObjectForm() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeywordForm();
    ~BGSKeywordForm() override;                                    // 00
    void InitializeDataComponent() override;                       // 01
    void ClearDataComponent() override;                            // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;         // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;    // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                 // 05

    // Reads the list of keywords from the current part of a file.
    void LoadKeywords(TESFile* a_file);  // callee at 0x1d87b0

    BGSKeyword** keywords;      // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();                                                    // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

template <class CharT>
class BSStringT
{
public:
    // Starts without a buffer.
    BSStringT() :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {
    }
    ~BSStringT();

    CharT* _data;             // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};

using BSString = BSStringT<char>;
static_assert(sizeof(BSString) == 0x10, "BSString size");

class TESTexture : public BaseFormComponent
{
public:
    TESTexture();                                                // callee at 0x1f2950
    ~TESTexture() override;                                      // callee at 0x1f2a20
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual std::uint32_t GetMaxAllowedSize();                   // 04
    virtual const char* GetAsNormalFile(BSString& a_out) const;  // 05
    virtual const char* GetDefaultPath() const;                  // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();

    TESConditionItem* head;  // 0
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESObject : public TESForm
{
public:
    TESObject();
    ~TESObject() override;
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};
static_assert(sizeof(NiNPShortPoint3) == 0x6, "NiNPShortPoint3 size");

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    TESBoundObject();
    ~TESBoundObject() override;

    BOUND_DATA boundData;  // 20
    std::uint32_t unk2C;   // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
public:
    TESBoundAnimObject();
    ~TESBoundAnimObject() override;
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

// Slot 1 of every factory: allocates one form on the engine heap and constructs it.
template <class T, unsigned char FormTypeValue>
TESForm* ConcreteFormFactory<T, FormTypeValue>::CreateImpl()
{
    return new T;
}
