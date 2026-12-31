// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; declarations/BaseFormComponent.h; the merged unit unmapped/support/TESObjectARMO_27e780.cpp).
// Code origin: original, from the pinned image listing; class layouts from CommonLibSSE-NG declarations.
// Adapted bodies: none; written from the pinned image listing and compared afterwards with the merged TESObjectARMO_27e780 (unmapped/support), which treats the template of an armor the same way.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName, TESTexture, TESIcon, TESEnchantableForm, TESValueForm, TESWeightForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAttackDamageForm, BGSDestructibleObjectForm, BGSEquipType, BGSPreloadable, BGSMessageIcon, BGSPickupPutdownSounds, BGSBlockBashData, BGSKeywordForm, TESDescription, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, boundMin, boundMax, fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, formEnchanting, castingType, amountofEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, weight, attackDamage, data, equipSlot, icon, pickupSound, putdownSound, blockBashImpactDataSet, altBlockMaterialType, keywords, numKeywords, fileOffset, descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Data, rangedData, speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalData, prcntMult, effect, damage, weaponData, criticalData, attackSound, attackSound2D, attackLoopSound, attackFailSound, idleSound, equipSound, unequipSound, impactDataSet, firstPersonModelObject, templateWeapon, embeddedNode, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellItem, TESEffectShader, TESObjectSTAT, BGSImpactDataSet: EXE_RTTI; run-time type descriptors passed to the cast
// TESFile, BGSLoadFormBuffer, BGSSaveFormBuffer, BGSEquipSlot, BGSMaterialType, BGSKeyword, DestructibleObjectData, EnchantmentItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, because the TESForm behind the class of skyrim_shared/audio/BGSSoundDescriptorForm.h cannot stand beside the one of this unit
// GetFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled as a function outside the class here
// AddCompileIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name of that source, signature as read here
// LookupFormByID, SetInitialized, InitEnchantableForm, InitDestructibleForm: GUESS(low)
// Function559a10, Function1ed110, Function1db770, ResolveEquipSlot1d7240, Function1d2270, Function1d89d0: GUESS(low); spelled as merged units of this project declare them
// gWeaponFlagSetting, a_component, a_owner, a_form, a_index, a_file, a_set: GUESS(low)
// a_slot, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of that source, signatures as read here
// TESObjectWEAP::Function28b920: GUESS(low)
// StoredFormID, ImpactEffectData, impactEffectData, effectShader, GetImpactShader, CopyFromTemplateWeapon, CopyTemplateComponents, LinkTemplate, AttachImpactShader, HasInitializedFlag, ResolveFormPointer, ResolveSound, ResolveEffectShader, a_template, a_shader, a_pointer: GUESS(low)
// BaseFormComponent: from reconstruction/declarations/BaseFormComponent.h, labelled there
// TESForm, TESBoundObject, TESModel, TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations/TESForm.h has no component bases, which this unit needs in order
// a_arg2, a_buf, a_changeFlags, a_createEditorID, a_mod, a_rhs, pad04, pad13, pad14, pad2C, unk1C, unk37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T, pointer, unk0A, unk0C, unk14, unk18, unk24, unk34: GUESS(low); placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BaseFormComponent.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSEquipSlot;
class BGSMaterialType;
class BGSSoundDescriptorForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(std::uint32_t a_formID);  // callee at 0x559a10
};
class BGSKeyword;
class DestructibleObjectData;
class EnchantmentItem;
class TESFile;
class BGSImpactDataSet;

class TESForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                          // 04
    virtual void ClearData();                               // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual bool LoadPartial(TESFile* a_mod);  // 07
    virtual bool LoadEdit(TESFile* a_mod);  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13

    void* sourceFiles;        // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};

class TESBoundObject : public TESForm
{
public:
    std::int16_t boundMin[3];  // 20
    std::int16_t boundMax[3];  // 26
    std::uint32_t pad2C;       // 2C
};

class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    const char* fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    const char* model;          // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};

class TESModelTextureSwap : public TESModel
{
public:
    void Function1ed110(TESForm* a_owner);  // callee at 0x1ed110
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void* alternateTextures;             // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t unk34;                 // 34
};

class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    const char* textureName;  // 08
};

class TESIcon : public TESTexture {};

class TESEnchantableForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    EnchantmentItem* formEnchanting;  // 08
    std::uint16_t castingType;          // 10
    std::uint16_t amountofEnchantment;  // 12
    std::uint32_t unk14;                // 14
};

class TESValueForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int32_t value;   // 08
    std::uint32_t unk0C;  // 0C
};

class TESWeightForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};

class TESAttackDamageForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint16_t attackDamage;  // 08
    std::uint16_t unk0A;         // 0A
    std::uint32_t unk0C;         // 0C
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    DestructibleObjectData* data;  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    void ResolveEquipSlot1d7240(TESForm* a_owner);  // callee at 0x1d7240
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSEquipSlot* equipSlot;  // 08
};

class BGSPreloadable : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

};

class BGSMessageIcon : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    void Function1db770(TESForm* a_owner);  // callee at 0x1db770
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

class BGSBlockBashData : public BaseFormComponent
{
public:
    void Function1d2270(TESForm* a_owner);  // callee at 0x1d2270
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSImpactDataSet* blockBashImpactDataSet;  // 08
    BGSMaterialType* altBlockMaterialType;     // 10
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    void Function1d89d0(TESForm* a_owner);  // callee at 0x1d89d0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSKeyword** keywords;       // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};

class TESDescription : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

// Declared only as far as the run-time cast of a resolved id needs them.
class SpellItem : public TESForm {};
class TESEffectShader : public TESForm {};
class TESObjectSTAT : public TESForm {};
class BGSImpactDataSet : public TESForm {};
class TESObjectWEAP;

TESFile* GetFile(TESForm* a_form, std::int32_t a_index);          // callee at 0x1e5ae0
void AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);   // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                  // callee at 0x1e5860
void SetInitialized(TESForm* a_form, bool a_set);                 // callee at 0x1e60b0
void InitEnchantableForm(TESEnchantableForm* a_component, TESForm* a_owner);         // callee at 0x1e1e90
void InitDestructibleForm(BGSDestructibleObjectForm* a_component, TESForm* a_owner);  // callee at 0x1d2dc0

extern bool gWeaponFlagSetting;  // data at 0x207b328

// A form pointer of a record that has not been resolved yet holds the form id.
template <class T>
inline std::uint32_t StoredFormID(T* a_pointer)
{
    union
    {
        T* pointer;
        std::uint32_t formID;
    } stored;
    stored.pointer = a_pointer;
    return stored.formID;
}

class TESObjectWEAP :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESEnchantableForm,         // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public TESAttackDamageForm,        // 0C0
    public BGSDestructibleObjectForm,  // 0D0
    public BGSEquipType,               // 0E0
    public BGSPreloadable,             // 0F0
    public BGSMessageIcon,             // 0F8
    public BGSPickupPutdownSounds,     // 110
    public BGSBlockBashData,           // 128
    public BGSKeywordForm,             // 140
    public TESDescription              // 158
{
public:
    struct ImpactEffectData
    {
        ImpactEffectData();  // callee at 0x28d970

        static void* operator new(std::size_t a_size);  // defined in TESObjectWEAP_28b6c0.h

        TESModel model;                 // 00
        TESEffectShader* effectShader;  // 28
    };

    struct Data
    {
        void* rangedData;                  // 00
        float speed;                       // 08
        float reach;                       // 0C
        float minRange;                    // 10
        float maxRange;                    // 14
        float animationAttackMult;         // 18
        float unk1C;                       // 1C
        float staggerValue;                // 20
        std::uint32_t hitBehavior;         // 24
        std::uint32_t skill;               // 28
        std::uint32_t resistance;          // 2C
        std::uint16_t flags2;              // 30
        std::uint8_t baseVATSToHitChance;  // 32
        std::uint8_t attackAnimation;      // 33
        std::uint8_t embeddedWeaponAV;     // 34
        std::uint8_t animationType;        // 35
        std::uint8_t flags;                // 36
        std::uint8_t unk37;                // 37
    };

    struct CriticalData
    {
        float prcntMult;       // 00
        std::uint32_t pad04;   // 04
        SpellItem* effect;     // 08
        std::uint16_t damage;  // 10
        std::uint8_t flags;    // 12
        std::uint8_t pad13;    // 13
        std::uint32_t pad14;   // 14
    };

    void InitItemImpl() override;  // 13

    void Function28b920();                                   // compared: 0x28b920
    void CopyFromTemplateWeapon(TESObjectWEAP* a_template);  // compared: 0x28b6c0
    void AttachImpactShader(TESEffectShader* a_shader);   // callee at 0x28c040

    // Whether the form is initialised already.
    bool HasInitializedFlag() const { return (formFlags >> 3) & 1; }

    Data weaponData;                          // 168
    CriticalData criticalData;                // 1A0
    ImpactEffectData* impactEffectData;       // 1B8
    BGSSoundDescriptorForm* attackSound;      // 1C0
    BGSSoundDescriptorForm* attackSound2D;    // 1C8
    BGSSoundDescriptorForm* attackLoopSound;  // 1D0
    BGSSoundDescriptorForm* attackFailSound;  // 1D8
    BGSSoundDescriptorForm* idleSound;        // 1E0
    BGSSoundDescriptorForm* equipSound;       // 1E8
    BGSSoundDescriptorForm* unequipSound;     // 1F0
    BGSImpactDataSet* impactDataSet;          // 1F8
    TESObjectSTAT* firstPersonModelObject;    // 200
    TESObjectWEAP* templateWeapon;            // 208
    const char* embeddedNode;                 // 210
    std::uint32_t soundLevel;                 // 218

private:
    // Turns the form id held in a pointer into the form.
    template <class T>
    void ResolveFormPointer(T*& a_slot)
    {
        std::uint32_t formID = StoredFormID(a_slot);
        if (formID != 0) {
            AddCompileIndex(formID, GetFile(this, -1));
            a_slot = dynamic_cast<T*>(LookupFormByID(formID));
        }
    }

    // Links the template. Most weapons have none.
    void LinkTemplate()
    {
        if (!templateWeapon) {
            return;
        }
        ResolveFormPointer(templateWeapon);
    }

    // Takes over the components of the template, when the weapon has one. The image also has this function on its own, at 0x28b920.
    // The template is tested again here: between the caller's test and this one stands templateWeapon->InitItemImpl(), a virtual
    // call that runs another form's code, so the member has to be read and tested again.
    void CopyTemplateComponents()
    {
        if (templateWeapon) {
            TESModelTextureSwap::CopyComponent(static_cast<TESModelTextureSwap*>(templateWeapon));
            TESIcon::CopyComponent(static_cast<TESIcon*>(templateWeapon));
            TESWeightForm::CopyComponent(static_cast<TESWeightForm*>(templateWeapon));
            TESAttackDamageForm::CopyComponent(static_cast<TESAttackDamageForm*>(templateWeapon));
            BGSDestructibleObjectForm::CopyComponent(static_cast<BGSDestructibleObjectForm*>(templateWeapon));
            BGSEquipType::CopyComponent(static_cast<BGSEquipType*>(templateWeapon));
            BGSMessageIcon::CopyComponent(static_cast<BGSMessageIcon*>(templateWeapon));
            BGSPickupPutdownSounds::CopyComponent(static_cast<BGSPickupPutdownSounds*>(templateWeapon));
            BGSBlockBashData::CopyComponent(static_cast<BGSBlockBashData*>(templateWeapon));
            BGSKeywordForm::CopyComponent(static_cast<BGSKeywordForm*>(templateWeapon));
            TESDescription::CopyComponent(static_cast<TESDescription*>(templateWeapon));
            CopyFromTemplateWeapon(templateWeapon);
        }
    }

    // The shader of the impact effect, or nothing for a weapon without one.
    TESEffectShader* GetImpactShader() const
    {
        return impactEffectData ? impactEffectData->effectShader : nullptr;
    }

    // The impact effect data keeps the id of its shader until now.
    void ResolveEffectShader()
    {
        std::uint32_t formID = impactEffectData ? StoredFormID(impactEffectData->effectShader) : 0;
        if (formID != 0) {
            AddCompileIndex(formID, GetFile(this, -1));
            AttachImpactShader(dynamic_cast<TESEffectShader*>(LookupFormByID(formID)));
        }
    }

    // Turns the form id held in a sound pointer into the descriptor.
    void ResolveSound(BGSSoundDescriptorForm*& a_slot)
    {
        std::uint32_t formID = StoredFormID(a_slot);
        if (formID != 0) {
            AddCompileIndex(formID, GetFile(this, -1));
            a_slot = BGSSoundDescriptorForm::Function559a10(formID);
        }
    }
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAP, templateWeapon) == 0x208, "TESObjectWEAP::templateWeapon offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
