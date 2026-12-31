// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectWEAP::ClearData follows the merged unit for 0x289750, Record288c30 and Record28dff0 follow skyrim_shared/forms/TESObjectWEAP_288a60.h and TESObjectWEAP_28dff0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases and components: from TESForm_2636c0.h; BGSPreloadable, SOUND_LEVEL: from ConcreteFormFactory_264e60.h; AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; all labelled there
// TESObjectWEAP: STANDIN EXE_RTTI; the table of its destructor and its bases. Declared again because no merged header has it on the form base of TESForm_2636c0.h
// TESObjectWEAP::~TESObjectWEAP: CRASHLOGGER_PDB(59818@2026.10.24)
// TESEnchantableForm, TESAttackDamageForm, BGSBlockBashData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has them on that base
// TESIcon, TESValueForm, TESWeightForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSEquipType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the icon has no cleanup of its own here, while the TESIcon that ConcreteFormFactory_2734d0.h and ConcreteFormFactory_268480.h bring in declares one, so neither header can be included
// value, weight, icon, pickupSound, putdownSound, equipSlot, GetDefaultPath, GetEquipSlot, SetEquipSlot, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formEnchanting, castingType, amountofEnchantment, GetCastingType, attackDamage, GetAttackDamage, blockBashImpactDataSet, altBlockMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::RangedData, TESObjectWEAP::Data, TESObjectWEAP::CriticalData, TESObjectWEAP::Unk1B8, rangedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumerations are kept as plain integers
// TESObjectWEAP::Data::~Data: GUESS(low); the image frees the ranged data between two members, so its owner has a cleanup of its own
// weaponData, criticalData, unk1B8, attackSound, attackSound2D, attackLoopSound, attackFailSound, idleSound, equipSound, unequipSound, impactDataSet, firstPersonModelObject, templateWeapon, embeddedNode, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, BGSImpactDataSet, BGSMaterialType, BGSSoundDescriptorForm, EnchantmentItem, SpellItem, TESEffectShader, TESFile, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: GUESS(low) STANDIN; the callee at 0x17eed0, declared again because the merged ClassTypeLeaf17eed0.h defines a BSFixedString of its own
// kFormContext: GUESS(low); the memory context number the form code selects while it frees its data
// context: GUESS(low)
// TESObjectWEAP::Unk1B8::unk00, TESObjectWEAP::Unk1B8::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAttackDamageForm::unk0A, TESAttackDamageForm::unk0C, TESEnchantableForm::unk14, unk21C: GUESS(low); members whose use is not needed here
// sightFOV, firingRumbleLeftMotorStrength, firingRumbleRightMotorStrength, firingRumbleDuration, numProjectiles, RangedData::unk04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RangedData::unk14: GUESS(low); the community header has an integer rumble pattern here, the merged units of this directory a floating-point number
// speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType, flags, Data::unk1C, Data::unk37, prcntMult, effect, damage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Record28dff0, Record288c30: STANDIN GUESS(low); the weapon data of a file as the loader keeps it in memory, for two versions of the file; declared again because TESObjectWEAP_28dff0.h and TESObjectWEAP_288a60.h have a TESObjectWEAP of their own and cannot be included. A member copied into a known member has its name
// rangedUnk04, rangedUnk14, dataUnk1C, dataUnk37: GUESS(low); the record members that are copied into unk04 and unk14 of the ranged data and into unk1C and unk37 of the data
// unk01, unk0D, unk0E, unk0F, unk10, Record28dff0::unk14, unk18, unk21, Record28dff0::unk28, unk4C, unk50, unk58, unk5C, unk64, unk68, unk6C, unk74, unk78, unk7C, unk84, unk88, unk8C: GUESS(low); record members whose meaning is unknown
// GetNumProjectiles, SetNumProjectiles, a_count, effectID, Function28dff0, Function28dba0, a_file, a_data, a_record: GUESS(low)
// TESObjectWEAP::Unk1B8::Unk1B8, TESObjectWEAP::Unk1B8::operator new, TESObjectWEAP::RangedData::operator new, TESObjectWEAP::SetEffectShader, a_shader, a_size: GUESS(low)
// g_default31a56a0, g_default207b160, g_default207b164, g_default207b168, g_default207b16c, g_default31a56a4, g_default207b170: GUESS(low); the values that need no ranged data of their own
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/ConcreteFormFactory_264e60.h"
#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSEquipSlot;
class BGSImpactDataSet;
class BGSMaterialType;
class EnchantmentItem;
class SpellItem;
class TESFile;
class TESEffectShader;
class TESObjectSTAT;

constexpr std::uint32_t kFormContext = 0x65;

// The values that a weapon without ranged data of its own has.
extern float g_default31a56a0;
extern float g_default207b160;
extern float g_default207b164;
extern float g_default207b168;
extern float g_default207b16c;
extern float g_default31a56a4;
extern std::int8_t g_default207b170;

// Presumably gives the shared empty string.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// Empty: the description owns nothing.
inline TESDescription::~TESDescription() {}

// An icon is a texture; its cleanup is the one of the texture.
class TESIcon : public TESTexture
{
public:
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    ~TESValueForm() override;                               // callee at 0x1f34a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int32_t value;   // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;                              // callee at 0x1f3720
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    ~BGSMessageIcon() override;                             // callee at 0x1d91a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    ~BGSPickupPutdownSounds() override;                     // callee at 0x1db6d0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSEquipType : public BaseFormComponent
{
public:
    // Empty: the equip slot is not owned.
    ~BGSEquipType() override {}                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;             // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);        // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    // Empty: the enchantment is not owned.
    ~TESEnchantableForm() override {}                       // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::int32_t GetCastingType() const;            // 04

    EnchantmentItem* formEnchanting;    // 08
    std::uint16_t castingType;          // 10
    std::uint16_t amountofEnchantment;  // 12
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

class TESAttackDamageForm : public BaseFormComponent
{
public:
    ~TESAttackDamageForm() override;                        // callee at 0x1df0a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint16_t GetAttackDamage() const;          // 04

    std::uint16_t attackDamage;  // 08
    std::uint16_t unk0A;         // 0A
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm size");

class BGSBlockBashData : public BaseFormComponent
{
public:
    // Empty: the impact data and the material are not owned.
    ~BGSBlockBashData() override {}                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSImpactDataSet* blockBashImpactDataSet;  // 08
    BGSMaterialType* altBlockMaterialType;     // 10
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");

class TESObjectWEAP :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESEnchantableForm,
    public TESValueForm,
    public TESWeightForm,
    public TESAttackDamageForm,
    public BGSDestructibleObjectForm,
    public BGSEquipType,
    public BGSPreloadable,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds,
    public BGSBlockBashData,
    public BGSKeywordForm,
    public TESDescription
{
public:
    struct RangedData
    {
        // The record lives on the engine heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        float sightFOV;                        // 00
        float unk04;                           // 04
        float firingRumbleLeftMotorStrength;   // 08
        float firingRumbleRightMotorStrength;  // 0C
        float firingRumbleDuration;            // 10
        float unk14;                           // 14
        std::int8_t numProjectiles;            // 18
    };
    static_assert(sizeof(RangedData) == 0x1C, "RangedData size");

    struct Data
    {
        // Frees the ranged data in the form code's memory context.
        ~Data()
        {
            AutoMemContext context(kFormContext);
            delete rangedData;
            rangedData = nullptr;
        }

        // Gives the number of projectiles, the default one when the weapon has no data of its own for them.
        std::int8_t GetNumProjectiles() const { return rangedData ? rangedData->numProjectiles : g_default207b170; }

        RangedData* rangedData;            // 00
        float speed;                       // 08
        float reach;                       // 0C
        float minRange;                    // 10
        float maxRange;                    // 14
        float animationAttackMult;         // 18
        float unk1C;                       // 1C
        float staggerValue;                // 20
        std::uint32_t hitBehavior;         // 24
        std::int32_t skill;                // 28
        std::int32_t resistance;           // 2C
        std::uint16_t flags2;              // 30
        std::uint8_t baseVATSToHitChance;  // 32
        std::uint8_t attackAnimation;      // 33
        std::uint8_t embeddedWeaponAV;     // 34
        std::int8_t animationType;         // 35
        std::uint8_t flags;                // 36
        std::uint8_t unk37;                // 37
    };
    static_assert(sizeof(Data) == 0x38, "Data size");

    struct CriticalData
    {
        float prcntMult;       // 00
        union {  // 08, a file names the spell by its number, which the loader stores here
            std::uint64_t effectID;
            SpellItem*    effect;
        };
        std::uint16_t damage;  // 10
        std::uint8_t flags;    // 12
    };
    static_assert(sizeof(CriticalData) == 0x18, "CriticalData size");

    struct Unk1B8
    {
        Unk1B8();  // callee at 0x28d970, compared as TESObjectWEAP::ModelSlot

        // Allocated from the engine's heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        TESModel unk00;          // 00
        TESEffectShader* unk28;  // 28
    };
    static_assert(sizeof(Unk1B8) == 0x30, "Unk1B8 size");

    ~TESObjectWEAP() override;  // 00, compared: 0x289310

    // Clears and deletes the extra model in the form code's memory context and empties the node name (the same steps as at 0x289750).
    void ClearData() override  // 05
    {
        if (unk1B8) {
            AutoMemContext context(kFormContext);
            unk1B8->unk00.ClearDataComponent();
            delete unk1B8;
            unk1B8 = nullptr;
        }
        embeddedNode.Copy(ClassTypeLeaf17eed0::QClassType());
    }
    void Slot04() override;

    // Reads the record of a weapon from the current part of a file.
    bool Load(TESFile* a_file) override;  // 06, compared: 0x289810

    void SetEffectShader(TESEffectShader* a_shader);  // compared: 0x28c040

    // A count that is not the default needs the optional group of ranged values, so the group is made first;
    // then the count is stored when there is a group.
    void SetNumProjectiles(std::int8_t a_count)
    {
        if (g_default207b170 != a_count && !weaponData.rangedData) {
            weaponData.rangedData = new RangedData;
        }
        if (weaponData.rangedData) {
            weaponData.rangedData->numProjectiles = a_count;
        }
    }

    // The weapon data of an older file as the loader keeps it in memory. The members have the order of the file; the offsets are
    // those in memory, where a pointer stands, aligned, for the four bytes that number a form in the file.
    struct Record28dff0
    {
        std::uint8_t animationType;            // 00
        std::uint8_t unk01[3];                 // 01
        float speed;                           // 04
        float reach;                           // 08
        std::uint8_t flags;                    // 0C
        std::uint8_t unk0D;                    // 0D
        std::uint8_t unk0E;                    // 0E
        std::uint8_t unk0F;                    // 0F
        float unk10;                           // 10
        float unk14;                           // 14
        float unk18;                           // 18
        float sightFOV;                        // 1C
        std::uint8_t dataUnk37;                // 20
        std::uint8_t unk21[3];                 // 21; bytes the loader skips in the file
        void* unk28;                           // 28, aligned; the number of a form while the file is read
        std::uint8_t baseVATSToHitChance;      // 30
        std::uint8_t attackAnimation;          // 31
        std::int8_t numProjectiles;            // 32
        std::uint8_t embeddedWeaponAV;         // 33
        float minRange;                        // 34
        float maxRange;                        // 38
        std::uint32_t hitBehavior;             // 3C
        std::uint32_t flags2;                  // 40
        float animationAttackMult;             // 44
        float rangedUnk04;                     // 48
        float unk4C;                           // 4C
        float firingRumbleLeftMotorStrength;   // 50
        float firingRumbleRightMotorStrength;  // 54
        float firingRumbleDuration;            // 58
        float dataUnk1C;                       // 5C
        float rangedUnk14;                     // 60
        float unk64;                           // 64
        float unk68;                           // 68
        float unk6C;                           // 6C
        std::uint32_t skill;                   // 70
        std::uint32_t unk74;                   // 74
        float unk78;                           // 78
        float unk7C;                           // 7C
        std::uint32_t resistance;              // 80
        float unk84;                           // 84
        float unk88;                           // 88
        float unk8C;                           // 8C
    };
    static_assert(offsetof(Record28dff0, unk28) == 0x28, "Record28dff0::unk28 offset");
    static_assert(offsetof(Record28dff0, resistance) == 0x80, "Record28dff0::resistance offset");
    static_assert(sizeof(Record28dff0) == 0x90, "Record28dff0 size");

    // The weapon data of a file of the current version, kept in memory in the same way; it starts out with the default values.
    struct Record288c30
    {
        Record288c30() :
            animationType(0),
            speed(0.0f),
            reach(0.0f),
            flags(0),
            dataUnk37(0),
            sightFOV(g_default31a56a0),
            unk18(nullptr),
            baseVATSToHitChance(5),
            attackAnimation(0xFF),
            numProjectiles(0),
            embeddedWeaponAV(0),
            minRange(500.0f),
            maxRange(2000.0f),
            hitBehavior(0),
            flags2(0),
            animationAttackMult(0.0f),
            rangedUnk04(g_default207b160),
            firingRumbleLeftMotorStrength(g_default207b164),
            firingRumbleRightMotorStrength(g_default207b168),
            firingRumbleDuration(g_default207b16c),
            dataUnk1C(1.0f),
            rangedUnk14(g_default31a56a4),
            unk50(0),
            skill(0xFFFFFFFF),
            unk58(0),
            unk5C(0.0f),
            resistance(0xFFFFFFFF),
            unk64(0),
            staggerValue(1.0f)
        {
        }

        std::uint8_t animationType;            // 00
        std::uint8_t unk01[3];                 // 01
        float speed;                           // 04
        float reach;                           // 08
        std::uint8_t flags;                    // 0C
        std::uint8_t dataUnk37;                // 0D
        std::uint8_t unk0E[2];                 // 0E
        float sightFOV;                        // 10
        void* unk18;                           // 18, aligned; the number of a form while the file is read
        std::uint8_t baseVATSToHitChance;      // 20
        std::uint8_t attackAnimation;          // 21
        std::int8_t numProjectiles;            // 22
        std::uint8_t embeddedWeaponAV;         // 23
        float minRange;                        // 24
        float maxRange;                        // 28
        std::uint32_t hitBehavior;             // 2C
        std::uint32_t flags2;                  // 30
        float animationAttackMult;             // 34
        float rangedUnk04;                     // 38
        float firingRumbleLeftMotorStrength;   // 3C
        float firingRumbleRightMotorStrength;  // 40
        float firingRumbleDuration;            // 44
        float dataUnk1C;                       // 48
        float rangedUnk14;                     // 4C
        float unk50;                           // 50
        std::uint32_t skill;                   // 54
        std::uint32_t unk58;                   // 58
        float unk5C;                           // 5C
        std::uint32_t resistance;              // 60
        float unk64;                           // 64
        float staggerValue;                    // 68
    };
    static_assert(offsetof(Record288c30, unk18) == 0x18, "Record288c30::unk18 offset");
    static_assert(offsetof(Record288c30, staggerValue) == 0x68, "Record288c30::staggerValue offset");
    static_assert(sizeof(Record288c30) == 0x70, "Record288c30 size");

    static void Function28dff0(TESFile* a_file, Data& a_data, const Record28dff0* a_record);  // callee at 0x28dff0
    static void Function28dba0(TESFile* a_file, Data& a_data, const Record288c30* a_record);  // callee at 0x28dba0

    Data weaponData;                          // 168
    CriticalData criticalData;                // 1A0
    Unk1B8* unk1B8;                           // 1B8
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
    BSFixedString embeddedNode;               // 210
    SOUND_LEVEL soundLevel;                   // 218
    std::uint32_t unk21C;                     // 21C
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAP, unk1B8) == 0x1B8, "TESObjectWEAP::unk1B8 offset");
static_assert(offsetof(TESObjectWEAP, embeddedNode) == 0x210, "TESObjectWEAP::embeddedNode offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
