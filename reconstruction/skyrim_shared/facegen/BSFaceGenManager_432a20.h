// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; the merged units the labels name; the pinned image listing).
// Code origin: declarations after the community headers and the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenManager, BSFaceGenManager::ApplyMorphByPart, BSFaceGenModel, BSFaceGenModel::ApplyRaceMorph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenManager::GetFaceGenModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_nifFileName, a_triFileName, a_model, a_allowCreate, a_hair: GUESS(low); as in the merged BSFaceGenManager_432630.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_8_f4.cpp:137 (the names of BSFaceGenManager::GetFaceGenModel, through the merged BSFaceGenManager_432630.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_8_o2.cpp:635 resembles TESModel::HasModel (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESFullName, fullName, TESModel, TESModel::~TESModel, InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, SetModel, GetAsModelTextureSwap, a_rhs, model, textures, addons, numTextures, numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap, AlternateTexture, alternateTextures, numAlternateTextures, TESModelTri, BSResource, BSResource::ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHeadPart, MorphIndex, kRaceMorph, kDefaultMorph, kChargenMorph, kTotal, flags, type, textureSet, morphs, color, validRaces, formEditorID, BGSTextureSet, BGSColorForm, BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, BSTriShape, BSFaceGenNiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_face, a_part, a_morphName, a_weight, a_flag: GUESS(low); the first four as in the merged skyrim_shared/actors/TESNPC_3c03e0.h, the last two as in the merged unmapped/support/BSFaceGenModel_435600.h
// TESModel::HasModel, BGSHeadPart::GetMorphModel, BGSHeadPart::unk070, a_index, a_morphModel, a_shape: GUESS(low); names chosen here
// HasModelPath: GUESS(low); as in the merged skyrim_shared/actors/TESRace_3e35f0.h, whose own TESModel cannot stand beside the one used here
// BSFixedString: from bscore/BSFixedString.h; BaseFormComponent, TESForm: from declarations/TESForm.h; NiRefObject, NiAVObject, NiNode: from gamebryo/nimain/NiAVObject_193770.h; NiPointer: from gamebryo/nimain/NiPointer_194880.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "gamebryo/nimain/NiPointer_194880.h"

class BGSColorForm;
class BGSListForm;
class BGSTextureSet;
class TESModelTextureSwap;

namespace BSResource
{
struct ID;
}

// The part of a form that has a name for the player.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The part of a form that names a model file.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    // Tells whether a file is named at all.
    bool HasModel() const { return model.HasValue() != 0; }

    BSFixedString   model;        // 08
    BSResource::ID* textures;     // 10
    std::uint32_t*  addons;       // 18
    std::uint16_t   numTextures;  // 20
    std::uint16_t   numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A model file whose textures can be replaced.
class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// Whether an optional model has a path set; an absent model has none.
inline std::int32_t HasModelPath(const TESModel* a_model)
{
    return a_model ? a_model->model.HasValue() : 0;
}

// A file with the morphs of a model.
class TESModelTri : public TESModel
{
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

// One piece of a head, such as the eyes or the hair, with its model and the files of its morphs.
class BGSHeadPart : public TESForm, public TESFullName, public TESModelTextureSwap
{
public:
    // The morph files a part has, in the order of the array.
    enum MorphIndex : std::uint32_t
    {
        kRaceMorph,
        kDefaultMorph,
        kChargenMorph,

        kTotal
    };

    // The morph file for one use.
    TESModelTri* GetMorphModel(MorphIndex a_index) { return &morphs[a_index]; }

    std::uint8_t   flags;           // 068
    std::uint32_t  type;            // 06C
    std::uint8_t   unk070[0x18];    // 070; the parts that come with this one
    BGSTextureSet* textureSet;      // 088
    TESModelTri    morphs[kTotal];  // 090
    BGSColorForm*  color;           // 108
    BGSListForm*   validRaces;      // 110
    BSFixedString  formEditorID;    // 118
};
static_assert(offsetof(BGSHeadPart, morphs) == 0x90, "BGSHeadPart::morphs offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");
static_assert(sizeof(BGSHeadPart) == 0x120, "BGSHeadPart size");

// Partial view: a scene object with a mesh. Its members and its own virtual functions are not declared.
class BSGeometry : public NiAVObject
{
};

// Partial view: a mesh made of triangles.
class BSTriShape : public BSGeometry
{
};

// Partial view: the node above the parts of a face. Its members are not declared.
class BSFaceGenNiNode : public NiNode
{
};

// Partial view: a loaded face model with its morphs. The members are declared in BSFaceGenModel_4350b0.h, which does not have this function.
class BSFaceGenModel : public NiRefObject
{
public:
    // Applies one named morph of a morph file to a shape. The merged unit of this function sees the name as plain characters
    // and the model and the shape as two placeholder classes; the types here are those of the objects that this caller passes.
    bool ApplyRaceMorph(const BSFixedString& a_morphName, TESModelTri* a_morphModel, const NiPointer<BSTriShape>& a_shape, float a_weight, bool a_flag);  // external: 0x435600
};

// Partial view: loads face models and changes faces with them. The members are declared in BSFaceGenManager_432630.h, which does not have this function.
class BSFaceGenManager
{
public:
    // Hands out the shared model of a file and loads it first when that is allowed.
    void GetFaceGenModel(const char* a_nifFileName, const char* a_triFileName, NiPointer<BSFaceGenModel>& a_model, bool a_allowCreate, bool a_hair);  // external: 0x432630

    // Applies one named character editor morph to the shape of a head part in a face.
    void ApplyMorphByPart(BSFaceGenNiNode* a_face, BGSHeadPart* a_part, const BSFixedString& a_morphName, float a_weight);  // compared: 0x432a20
};
