// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names, sibling-source).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: CommonLibSSE-NG declarations and Address Library, CrashLogger PDB and Fallout 4 sibling names, as labelled below.
// Adapted bodies: none declared; tools/check_origin.py reports only trivial matches for this unit
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 2b07cb3e.
// BaseFormComponent: declared and labelled in the included BaseFormComponent.h
// TESForm, TESForm::ClearData, ::SaveGame, ::LoadGame, ::CopyComponent, ::GetGoldValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeData, ::AsReference2, ::SetAltered, ::AddChange, ::RemoveChange, ::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the other slot names 04 to 3A follow the NG header too and only the slot order matters here
// TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, ::pad1B, ::pad1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::RecordFlags, ::ChangeFlags, kAltered, kPersistent, kTemporary, kFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InGameFormFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsPersistent, ::IsTemporaryFormID, ::GetEnchantment: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); NG declares IsPersistent only on TESObjectREFR
// TESForm::GetGoldValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); id 14978 names this address; NG declares the name but implements it itself
// TESFileContainer, TESFileArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the array layout (data, size) is read from the listings
// TESFile: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// FormType, FormType::Faction, FormType::MagicEffect, FormType::Enchantment, FormType::Spell, FormType::Scroll, FormType::Activator, FormType::TalkingActivator, FormType::Armor, FormType::Book, FormType::Container, FormType::Door, FormType::Ingredient, FormType::Light, FormType::Static, FormType::StaticCollection, FormType::MovableStatic, FormType::Tree, FormType::Flora, FormType::Furniture, FormType::Weapon, FormType::Ammo, FormType::NPC, FormType::KeyMaster, FormType::AlchemyItem, FormType::IdleMarker, FormType::ConstructibleObject, FormType::Projectile, FormType::Hazard, FormType::Cell, FormType::Reference, FormType::ActorCharacter, FormType::ProjectileCone, FormType::PlacedHazard, FormType::WorldSpace, FormType::Land, FormType::NavMesh, FormType::Package, FormType::FormList, FormType::Shout, FormType::SoundRecord: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values the reconstructed code uses
// FormType::ReferenceAlias, FormType::ActiveMagicEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local spellings, the numbers are the VMTYPEID of BGSRefAlias (include/RE/B/BGSRefAlias.h:18) and ActiveEffect (include/RE/A/ActiveEffect.h:31), not entries of FormTypes.h
// FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsCreated, ::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); declared only; the callees at RVA 0x1e6010 (which TESForm.cpp records as IsTemporaryFormID) and 0x1e5860; the name list puts a number behind LookupFormById
// TESForm::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, declared here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 (TESForm::AsActor)
// TESForm::GetFormName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x1e8460 (id 14720)
// EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, TESDataHandler::IsTemporaryFormID: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/TESDataHandler_1e6010.h
// TESDataHandler::singleton: GUESS(low); through skyrim_shared/forms/TESDataHandler_1e6010.h
// ExtraDataList, ExtraDataList::GetEnchantment: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// TESEnchantableForm, TESEnchantableForm::formEnchanting, TESValueForm, TESValueForm::value, MagicItem, MagicItem::CalculateCost, AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/MagicItem_1f3560.h
// TESEnchantableForm, TESValueForm, MagicItem, AlchemyItem: EXE_RTTI; through skyrim_shared/forms/MagicItem_1f3560.h
// BGSSaveFormBuffer, BGSSaveGameBuffer::SaveDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through skyrim_shared/forms/BGSSaveFormBuffer_1e5700.h
// BGSSaveFormBuffer::unk1B: GUESS(low); through skyrim_shared/forms/BGSSaveFormBuffer_1e5700.h
// BGSLoadFormBuffer, BGSLoadGameBuffer::LoadDataEndian, BGSLoadFormData::changeFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BGSLoadFormBuffer_1e5770.h
#pragma once

#include <cstdint>

#include "../forms/BaseFormComponent.h"

enum class FormType : std::uint8_t {
    None                = 0,
    Faction             = 0x0B,
    MagicEffect         = 0x12,
    Enchantment         = 0x15,
    Spell               = 0x16,
    Scroll              = 0x17,
    Activator           = 0x18,
    TalkingActivator    = 0x19,
    Armor               = 0x1A,
    Book                = 0x1B,
    Container           = 0x1C,
    Door                = 0x1D,
    Ingredient          = 0x1E,
    Light               = 0x1F,
    Static              = 0x22,
    StaticCollection    = 0x23,
    MovableStatic       = 0x24,
    Tree                = 0x26,
    Flora               = 0x27,
    Furniture           = 0x28,
    Weapon              = 0x29,
    Ammo                = 0x2A,
    NPC                 = 0x2B,
    KeyMaster           = 0x2D,
    AlchemyItem         = 0x2E,
    IdleMarker          = 0x2F,
    ConstructibleObject = 0x31,
    Projectile          = 0x32,
    Hazard              = 0x33,
    Cell                = 0x3C,
    Reference           = 0x3D,
    ActorCharacter      = 0x3E,
    ProjectileCone      = 0x44,
    PlacedHazard        = 0x46,
    WorldSpace          = 0x47,
    Land                = 0x48,
    NavMesh             = 0x49,
    Package             = 0x4F,
    FormList            = 0x5B,
    Shout               = 0x77,
    SoundRecord         = 0x80,
    ReferenceAlias      = 0x8C,
    ActiveMagicEffect   = 0x8E,
};

using FormID = std::uint32_t;

class BSFixedString;
class TESObjectREFR;
class TESBoundObject;
class FORM;
class FORM_GROUP;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class EnchantmentItem;
class ExtraDataList;
class TESFile;
class Actor;

struct TESFileArray {
    TESFile**     data;  // 00
    std::uint32_t size;  // 08
};

class TESFileContainer {
public:
    TESFileArray* array;  // 0
};

class TESForm : public BaseFormComponent {
public:
    struct ChangeFlags {
        enum ChangeFlag : std::uint32_t {
            kCreated = 0,
            kFlags   = 1 << 0
        };
    };

    struct RecordFlags {
        enum RecordFlag : std::uint32_t {
            kAltered    = 1 << 1,
            kPersistent = 1 << 10,
            kTemporary  = 1 << 14
        };
    };

    enum class InGameFormFlag : std::uint16_t {
        kNone = 0
    };

    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    virtual void                       InitializeData();                                       // 04
    virtual void                       ClearData();                                            // 05
    virtual bool                       Load(TESFile* a_mod);                                   // 06
    virtual bool                       LoadPartial(TESFile* a_mod);                            // 07
    virtual bool                       LoadEdit(TESFile* a_mod);                               // 08
    virtual TESForm*                   CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool                       AddChange(std::uint32_t a_changeFlags);                 // 0A
    virtual void                       RemoveChange(std::uint32_t a_changeFlags);              // 0B
    virtual bool                       FindInFileFast(TESFile* a_mod);                         // 0C
    virtual bool                       CheckSaveGame(BGSSaveFormBuffer* a_buf);                // 0D
    virtual void                       SaveGame(BGSSaveFormBuffer* a_buf);                     // 0E
    virtual void                       LoadGame(BGSLoadFormBuffer* a_buf);                     // 0F
    virtual void                       InitLoadGame(BGSLoadFormBuffer* a_buf);                 // 10
    virtual void                       FinishLoadGame(BGSLoadFormBuffer* a_buf);               // 11
    virtual void                       Revert(BGSLoadFormBuffer* a_buf);                       // 12
    virtual void                       InitItemImpl();                                         // 13
    virtual TESFile*                   GetDescriptionOwnerFile() const;                        // 14
    virtual FormType                   GetSavedFormType() const;                               // 15
    virtual void                       GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool                       GetKnown() const;                                       // 17
    virtual bool                       GetRandomAnim() const;                                  // 18
    virtual bool                       GetPlayable() const;                                    // 19
    virtual bool                       IsHeadingMarker() const;                                // 1A
    virtual bool                       GetDangerous() const;                                   // 1B
    virtual bool                       QHasCurrents() const;                                   // 1C
    virtual bool                       GetObstacle() const;                                    // 1D
    virtual bool                       QIsLODLandObject() const;                               // 1E
    virtual bool                       GetOnLocalMap() const;                                  // 1F
    virtual bool                       GetMustUpdate() const;                                  // 20
    virtual void                       SetOnLocalMap(bool a_set);                              // 21
    virtual bool                       GetIgnoredBySandbox() const;                            // 22
    virtual void                       SetDelete(bool a_set);                                  // 23
    virtual void                       SetAltered(bool a_set);                                 // 24
    virtual void                       SaveObjectBound();                                      // 25
    virtual void                       LoadObjectBound(TESFile* a_mod);                        // 26
    virtual bool                       IsBoundObject() const;                                  // 27
    virtual bool                       IsObject() const;                                       // 28
    virtual bool                       IsMagicItem() const;                                    // 29
    virtual bool                       IsWater() const;                                        // 2A
    virtual TESObjectREFR*             AsReference1();                                         // 2B
    virtual const TESObjectREFR*       AsReference2() const;                                   // 2C
    virtual std::uint32_t              GetRefCount() const;                                    // 2D
    virtual const char*                GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void                       Copy(TESForm* a_srcForm);                               // 2F
    virtual bool                       BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void                       CreateGroupData(FORM* a_form, FORM_GROUP* a_group);     // 31
    virtual const char*                GetFormEditorID() const;                                // 32
    virtual bool                       SetFormEditorID(const char* a_str);                     // 33
    virtual bool                       IsParentForm();                                         // 34
    virtual bool                       IsParentFormTree();                                     // 35
    virtual bool                       IsFormTypeChild(FormType a_type);                       // 36
    virtual bool                       Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void                       SetFormID(FormID a_id, bool a_updateFile);              // 38
    virtual const char*                GetObjectTypeName() const;                              // 39
    virtual bool                       QAvailableInGame() const;                               // 3A

    static TESForm*  LookupFormById(FormID a_formID);
    bool             IsCreated() const;
    Actor*           AsActor();
    std::int32_t     GetGoldValue() const;
    EnchantmentItem* GetEnchantment(ExtraDataList* a_extraList);
    bool             IsPersistent() const;
    bool             IsTemporaryFormID() const;
    const char*      GetFormName() const;

    // members
    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    FormID           formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    FormType         formType;         // 1A
    std::uint8_t     pad1B;            // 1B
    std::uint32_t    pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "layout");
