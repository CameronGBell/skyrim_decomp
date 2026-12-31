// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectWEAP_289310.h, unmapped/support/ChunkReader.h, labelled there; the pinned image listing).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing
// Adapted bodies: ReadNumbers in TESObjectWEAP_289810.h, from TESFileNumbers::ReadNumbers in skyrim_shared/forms/TESFileNumbers.h of this repository
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, Swap, FormIDStorage, Store, ChunkReader, Read, ReadForm, SkipByte, Has, next, swapBytes: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/FormIDStorage.h and unmapped/support/ChunkReader.h, labelled there
// TESFile, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, ReadChunk, GetChunkSize, formVersion, isBigEndian, kEditorIDReadLimit: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// altBlockMaterialType, amountofEnchantment, animationAttackMult, animationType, attackAnimation, attackFailSound, attackLoopSound, attackSound, attackSound2D, baseVATSToHitChance, BGSEquipSlot, BGSMessageIcon, blockBashImpactDataSet, criticalData, dataUnk1C, dataUnk37, embeddedNode, embeddedWeaponAV, equipSound, firingRumbleDuration, firingRumbleLeftMotorStrength, firingRumbleRightMotorStrength, firstPersonModelObject, flags2, formEnchanting, SetNumProjectiles, SetEffectShader, Function28dba0, Function28dff0, g_default207b170, GetNumProjectiles, hitBehavior, idleSound, impactDataSet, kFormContext, maxRange, minRange, numProjectiles, pickupSound, putdownSound, rangedData, RangedData, rangedUnk04, rangedUnk14, reach, Record288c30, Record28dff0, resistance, SetEquipSlot, sightFOV, skill, soundLevel, speed, SpellItem, staggerValue, templateWeapon, TESIcon, TESObjectWEAP, unequipSound, Unk1B8, unk1B8, weaponData, BGSDestructibleObjectForm, BSFixedString, BSTArrayAllocatorFunctor, BSTArrayBase, InitialReserve, LoadData, LoadKeywords, LoadObjectBound, SetFormEditorID, SetFormFlag, SetModel, TESDescription, TESForm, TESFullName, TESModel, TESTexture, SOUND_LEVEL, TESEffectShader: from skyrim_shared/forms/TESObjectWEAP_289310.h, skyrim_shared/forms/TESForm_2636c0.h and skyrim_shared/forms/ConcreteFormFactory_264e60.h, labelled there
// BSScrapArray, BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArrayAllocator, Deallocate, _allocator, _data, _capacity, BSScrapArray::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/BSScrapArray.h declares its own BSTArrayBase and BSTArray and cannot be included beside skyrim_shared/forms/TESForm_2636c0.h
// ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// Function1e6900, Function1e6640: GUESS(low); callees named as in merged units
// LoadDescriptionChunk, LoadFullNameChunk, LoadModelChunk, LoadExtraModelChunk, LoadTextureSwapData, LoadTextureChunk, LoadMessageIconChunk, LoadDestructibleChunk: GUESS(low)
// CriticalFileData, SwapBytes, SwapsBytes, OrderValue, ReadNumbers, ReadNumber, NextFloat, ReadFloat, LoadFormNumber, effectID: GUESS(low)
// damage, prcntMult, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of CriticalData that the values go to
// kWeaponFileType, kWeaponDataVersion, WeaponActorValue: GUESS(low)
// kOneHanded, kTwoHanded, kArchery, kBlock, kSmithing, kHeavyArmor, kLightArmor, kPickpocket, kLockpicking, kSneak, kAlchemy, kSpeech, kAlteration, kConjuration, kDestruction, kIllusion, kRestoration, kEnchanting, kDamageResist, kResistDisease, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of RE::ActorValue
// kScriptDataCode, kEditorIDCode, kObjectBoundCode, kFullNameCode, kDescriptionCode, kFormDataCode, kWeaponDataCode, kModelCode, kModelInfoCode, kModelDataCode, kModelSoundCode, kModelSwapCode, kExtraModelCode, kExtraModelInfoCode: GUESS(low); the values are the four letters of the sub-record's name, first one lowest
// kIconCode, kMessageIconCode, kEnchantmentCode, kSecondEnchantmentCode, kEnchantmentAmountCode, kSecondEnchantmentAmountCode, kEquipTypeCode, kBlockImpactCode, kBlockMaterialCode, kDestructibleCode, kSecondDestructibleCode, kKeywordCountCode, kCriticalDataCode, kEffectNumberCode: GUESS(low); the values are the four letters of the sub-record's name, first one lowest
// kPickupSoundCode, kPutdownSoundCode, kFirstPersonModelCode, kEmbeddedNodeCode, kImpactDataSetCode, kAttackSoundCode, kAttackSound2DCode, kAttackFailSoundCode, kIdleSoundCode, kSoundLevelCode, kTemplateCode, kAttackLoopSoundCode, kUnequipSoundCode, kEquipSoundCode: GUESS(low); the values are the four letters of the sub-record's name, first one lowest
// a_form, a_file, a_name, a_model, a_data, a_size, a_version, a_texture, a_icon, a_destructible, a_description, a_room, a_value, a_number, a_numbers, a_reader, T, functor, i, number, read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectWEAP_289310.h"
#include "unmapped/support/ChunkReader.h"

void Function1e6900(TESForm* a_form, TESFile* a_file);                                    // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);                                    // callee at 0x1e6640
void LoadDescriptionChunk(TESDescription* a_description, TESFile* a_file);                // callee at 0x1e12f0
void LoadFullNameChunk(TESFullName* a_name, TESFile* a_file);                             // callee at 0x1e83d0
void LoadModelChunk(TESModel* a_model, TESFile* a_file);                                  // callee at 0x1eade0
void LoadExtraModelChunk(TESModel* a_model, TESFile* a_file);                             // callee at 0x1eaf00
void LoadTextureSwapData(TESModel* a_model, const void* a_data, std::uint32_t a_size, std::uint32_t a_version);  // callee at 0x1ecdc0
void LoadTextureChunk(TESTexture* a_texture, TESFile* a_file);                            // callee at 0x1f3100
void LoadMessageIconChunk(BGSMessageIcon* a_icon, TESFile* a_file);                       // callee at 0x1d9240
void LoadDestructibleChunk(BGSDestructibleObjectForm* a_destructible, TESFile* a_file);  // callee at 0x1d2790

// The form type that a weapon record has in a file.
constexpr std::uint8_t kWeaponFileType = 0x29;

// The first file version whose weapon data has the current layout.
constexpr std::uint16_t kWeaponDataVersion = 0x11;

// The names of the sub-records: four letters each, read as one number, first one lowest.
constexpr std::int32_t kScriptDataCode = 0x44414D56;
constexpr std::int32_t kEditorIDCode = 0x44494445;
constexpr std::int32_t kObjectBoundCode = 0x444E424F;
constexpr std::int32_t kFullNameCode = 0x4C4C5546;
constexpr std::int32_t kDescriptionCode = 0x43534544;
constexpr std::int32_t kFormDataCode = 0x41544144;
constexpr std::int32_t kWeaponDataCode = 0x4D414E44;
constexpr std::int32_t kModelCode = 0x4C444F4D;
constexpr std::int32_t kModelInfoCode = 0x54444F4D;
constexpr std::int32_t kModelDataCode = 0x44444F4D;
constexpr std::int32_t kModelSoundCode = 0x44534F4D;
constexpr std::int32_t kModelSwapCode = 0x53444F4D;
constexpr std::int32_t kExtraModelCode = 0x33444F4D;
constexpr std::int32_t kExtraModelInfoCode = 0x54334F4D;
constexpr std::int32_t kIconCode = 0x4E4F4349;
constexpr std::int32_t kMessageIconCode = 0x4F43494D;
constexpr std::int32_t kEnchantmentCode = 0x4D544945;
constexpr std::int32_t kSecondEnchantmentCode = 0x4D414E45;
constexpr std::int32_t kEnchantmentAmountCode = 0x544D4145;
constexpr std::int32_t kSecondEnchantmentAmountCode = 0x4D414E41;
constexpr std::int32_t kEquipTypeCode = 0x50595445;
constexpr std::int32_t kBlockImpactCode = 0x53444942;
constexpr std::int32_t kBlockMaterialCode = 0x544D4142;
constexpr std::int32_t kDestructibleCode = 0x54534544;
constexpr std::int32_t kSecondDestructibleCode = 0x44545344;
constexpr std::int32_t kKeywordCountCode = 0x5A49534B;
constexpr std::int32_t kCriticalDataCode = 0x54445243;
constexpr std::int32_t kEffectNumberCode = 0x44534645;
constexpr std::int32_t kPickupSoundCode = 0x4D414E59;
constexpr std::int32_t kPutdownSoundCode = 0x4D414E5A;
constexpr std::int32_t kFirstPersonModelCode = 0x4D414E57;
constexpr std::int32_t kEmbeddedNodeCode = 0x4D414E4E;
constexpr std::int32_t kImpactDataSetCode = 0x4D414E49;
constexpr std::int32_t kAttackSoundCode = 0x4D414E53;
constexpr std::int32_t kAttackSound2DCode = 0x4D414E58;
constexpr std::int32_t kAttackFailSoundCode = 0x4D414E54;
constexpr std::int32_t kIdleSoundCode = 0x4D414E55;
constexpr std::int32_t kSoundLevelCode = 0x4D414E56;
constexpr std::int32_t kTemplateCode = 0x4D414E43;
constexpr std::int32_t kAttackLoopSoundCode = 0x374D414E;
constexpr std::int32_t kUnequipSoundCode = 0x384D414E;
constexpr std::int32_t kEquipSoundCode = 0x394D414E;

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap* _allocator;    // 00
    void* _data;              // 08
    std::uint32_t _capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// An array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements and gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            for (std::uint32_t i = 0; i < size; ++i) {
                data()[i].~T();
            }
            Deallocate();
            size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }
};

// The extra data of a critical hit, as a file holds it.
struct CriticalFileData
{
    // Puts the damage and its factor into the machine's order.
    // NOTE: original leaves the number of the spell as the file has it, also in a file of the other byte order.
    void SwapBytes()
    {
        ByteOrder::Swap(damage);
        ByteOrder::Swap(prcntMult);
    }

    std::uint16_t damage = 0;     // 00
    float prcntMult = 1.0f;       // 04
    std::uint8_t flags = 1;       // 08
    std::uint64_t effectID = 0;   // 10; the number of the spell, as the file names it
};
static_assert(sizeof(CriticalFileData) == 0x18, "CriticalFileData size");

// Tells whether the numbers of the file have the other byte order.
inline bool SwapsBytes(const TESFile& a_file)
{
    return a_file.isBigEndian;
}

// Turns a value around when the file has the other byte order.
template <class T>
inline void OrderValue(const TESFile& a_file, T& a_value)
{
    if (SwapsBytes(a_file)) {
        ByteOrder::Swap(a_value);
    }
}

// The floating-point number that comes next in the contents.
inline float NextFloat(const ChunkReader& a_reader)
{
    return *reinterpret_cast<const float*>(a_reader.next);
}

// Reads one floating-point number of the contents. It stays as it was when too few bytes are left.
inline void ReadFloat(ChunkReader& a_reader, float& a_value)
{
    if (a_reader.Has(sizeof(float))) {
        a_value = NextFloat(a_reader);
        if (a_reader.swapBytes) {
            ByteOrder::Swap(a_value);
        }
        a_reader.next += sizeof(float);
    }
}

// The actor values that the data of a weapon can name: the skill it uses and the resistance against it.
namespace WeaponActorValue
{
    enum : std::int32_t
    {
        kNone = -1,
        kOneHanded = 6,
        kTwoHanded = 7,
        kArchery = 8,
        kBlock = 9,
        kSmithing = 10,
        kHeavyArmor = 11,
        kLightArmor = 12,
        kPickpocket = 13,
        kLockpicking = 14,
        kSneak = 15,
        kAlchemy = 16,
        kSpeech = 17,
        kAlteration = 18,
        kConjuration = 19,
        kDestruction = 20,
        kIllusion = 21,
        kRestoration = 22,
        kEnchanting = 23,
        kDamageResist = 39,
        kResistDisease = 45
    };
}

// Reads the values of the current sub-record at once; tells whether they were read.
// NOTE: original keeps the defaults of the values that a short sub-record leaves out. Where the bytes of a file are turned
// around, it turns the defaults before the read as well, so that the turn after the read gives them back.
template <class T>
inline bool ReadNumbers(TESFile* a_file, T& a_numbers)
{
    if (SwapsBytes(*a_file) && a_file->GetChunkSize() < sizeof(a_numbers)) {
        a_numbers.SwapBytes();
    }
    const bool read = a_file->ReadData(&a_numbers, sizeof(a_numbers));
    if (SwapsBytes(*a_file)) {
        a_numbers.SwapBytes();
    }
    return read;
}

// Reads one number of the current sub-record; tells whether it was read.
inline bool ReadNumber(TESFile* a_file, std::uint32_t& a_number)
{
    const bool read = a_file->ReadData(&a_number, sizeof(a_number));
    OrderValue(*a_file, a_number);
    return read;
}

// Reads the number of a form from the current sub-record into the pointer to that form.
template <class T>
inline void LoadFormNumber(TESFile* a_file, T*& a_form)
{
    std::uint32_t number = 0;
    ReadNumber(a_file, number);
    FormIDStorage::Store(a_form, number);
}
