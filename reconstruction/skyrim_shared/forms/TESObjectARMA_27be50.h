// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the two cited sibling bodies were read, for names and for the calls of the destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_d_o2.cpp:843 TESObjectARMA::TESObjectARMA (read for names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_d_f4.cpp:485 TESObjectARMA::~TESObjectARMA (read for the calls)
// TESObjectARMA, TESForm, TESObject, TESRaceForm, BGSBipedObjectForm, BaseFormComponent, TESModel, TESModelTextureSwap: STANDIN EXE_RTTI; partial views. The merged TESObjectARMA_27cd90.h has no constructors, and its BaseFormComponent has a destructor without a body
// InitializeData, ClearData, Load, InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, SetModel, GetAsModelTextureSwap, formType, race, SEXES, kMale, kFemale, kTotal, OBJ_ARMA, priorities, modelRange, unused, detectionSoundValue, weaponAdjust, data, bipedModels, bipedModel1stPersons, skinTextures, skinTextureSwapLists, additionalRaces, footstepSet, artObject, model, alternateTextures, numAlternateTextures, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); constructors and destructors are calls here
// BSTArrayHeapAllocator::Free, BSTArray::Clear, block, capacity, size, bipedModelData, unk*, a_*: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class BGSArtObject;
class BGSFootstepSet;
class BGSListForm;
class BGSTextureSet;
class TESFile;
class TESRace;

enum class FormType : std::uint8_t
{
    Armature = 0x66
};

// A part that several kinds of form have.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();      // 04
    virtual void ClearData();           // 05
    virtual bool Load(TESFile* a_mod);  // 06

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObject : public TESForm
{
public:
    TESObject();            // callee at 0x275af0
    ~TESObject() override;  // 00, callee at 0x275b20
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRaceForm();  // callee at 0x1ef710

    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    TESRace* race;  // 08
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();            // callee at 0x1d20a0
    ~BGSBipedObjectForm() override;  // 00, callee at 0x1d20c0

    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint32_t bipedModelData[2];  // 08
};

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;               // 04
    virtual void        SetModel(const char* a_model);  // 05
    virtual TESModel*   GetAsModelTextureSwap();        // 06

    const char*   model;      // 08
    void*         unk10;      // 10
    std::uint32_t* unk18;     // 18
    std::uint16_t unk20;      // 20
    std::uint16_t unk22;      // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A model some of whose textures are replaced.
class TESModelTextureSwap : public TESModel
{
public:
    TESModelTextureSwap();            // callee at 0x1ecce0
    ~TESModelTextureSwap() override;  // 00, callee at 0x1ecd30

    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// The block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         block;     // 00
    std::uint32_t capacity;  // 08
};

// The number of elements in an array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    // Gives the block back. The elements need no destruction.
    void Clear()
    {
        if (block) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<TESRace*>) == 0x18, "BSTArray size");

struct SEXES
{
    enum SEX
    {
        kMale = 0,
        kFemale = 1,
        kTotal = 2
    };
};

struct OBJ_ARMA
{
    std::int8_t priorities[SEXES::kTotal]{ 0, 0 };  // 0
    std::int8_t modelRange[SEXES::kTotal]{ 0, 0 };  // 2
    std::int8_t unused[SEXES::kTotal]{ 0, 0 };      // 4
    std::int8_t detectionSoundValue{ 0 };           // 6
    float       weaponAdjust{ 0.0f };               // 8
};
static_assert(sizeof(OBJ_ARMA) == 0xC, "OBJ_ARMA size");

// One piece of an armor, with its models for each sex.
class TESObjectARMA : public TESObject, public TESRaceForm, public BGSBipedObjectForm
{
public:
    TESObjectARMA();            // compared: 0x27be50
    ~TESObjectARMA() override;  // 00, compared: 0x27bfd0

    void InitializeData() override;  // 04

    OBJ_ARMA            data;                                 // 040
    TESModelTextureSwap bipedModels[SEXES::kTotal];           // 050
    TESModelTextureSwap bipedModel1stPersons[SEXES::kTotal];  // 0C0
    BGSTextureSet*      skinTextures[SEXES::kTotal];          // 130
    BGSListForm*        skinTextureSwapLists[SEXES::kTotal];  // 140
    BSTArray<TESRace*>  additionalRaces;                      // 150
    BGSFootstepSet*     footstepSet;                          // 168
    BGSArtObject*       artObject;                            // 170
};
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");

// Puts everything back to its starting value. The image has it on its own too, at 0x27c110; the constructor contains it.
inline void TESObjectARMA::InitializeData()
{
    std::memset(&data, 0, sizeof(data));
    bipedModels[SEXES::kMale].InitializeDataComponent();
    bipedModels[SEXES::kFemale].InitializeDataComponent();
    bipedModel1stPersons[SEXES::kMale].InitializeDataComponent();
    bipedModel1stPersons[SEXES::kFemale].InitializeDataComponent();
    skinTextures[SEXES::kMale] = nullptr;
    skinTextures[SEXES::kFemale] = nullptr;
    skinTextureSwapLists[SEXES::kMale] = nullptr;
    skinTextureSwapLists[SEXES::kFemale] = nullptr;
    additionalRaces.Clear();
    footstepSet = nullptr;
    artObject = nullptr;
}
