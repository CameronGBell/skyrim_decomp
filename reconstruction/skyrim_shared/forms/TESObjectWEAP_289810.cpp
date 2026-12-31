// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the headers that TESObjectWEAP_289810.h includes, labelled there; the pinned image listing).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x289810 TESObjectWEAP::Load
// CI hash: 0x289810 ?Load@TESObjectWEAP@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: ReadNumbers in TESObjectWEAP_289810.h, from TESFileNumbers::ReadNumbers in skyrim_shared/forms/TESFileNumbers.h of this repository
// a_file, code, context, buffer, text, size, textureData, critical, path, amount, slot, sound, shader, reader, record, level, extra: GUESS(low); locals
#include "TESObjectWEAP_289810.h"

// Reads the record of a weapon: one sub-record after the other, each into the part of the form it belongs to.
bool TESObjectWEAP::Load(TESFile* a_file)
{
    std::uint32_t number = 0;
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kWeaponFileType) {
        return false;
    }
    Function1e6900(this, a_file);
    SetFormFlag(false);
    while (const std::int32_t code = a_file->GetCurrentSubRecordType()) {
        switch (code) {
        case kEditorIDCode: {
            AutoMemContext context(kFormContext);
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            char* text = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(text, kEditorIDReadLimit);
            SetFormEditorID(text);
        }
        break;
        case kScriptDataCode:
            Function1e6640(this, a_file);
            break;
        case kObjectBoundCode:
            LoadObjectBound(a_file);
            break;
        case kFullNameCode:
            LoadFullNameChunk(this, a_file);
            break;
        case kModelCode:
        case kModelInfoCode:
        case kModelDataCode:
        case kModelSoundCode:
            LoadModelChunk(this, a_file);
            break;
        case kModelSwapCode: {
            const std::uint32_t size = a_file->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* textureData = buffer.QPtr();
            a_file->ReadData(textureData, size);
            LoadTextureSwapData(this, textureData, size, a_file->formVersion);
        }
        break;
        case kIconCode:
            LoadTextureChunk(static_cast<TESIcon*>(this), a_file);
            break;
        case kMessageIconCode:
            LoadMessageIconChunk(this, a_file);
            break;
        case kEnchantmentCode:
        case kSecondEnchantmentCode:
            LoadFormNumber(a_file, formEnchanting);
            break;
        case kEnchantmentAmountCode:
        case kSecondEnchantmentAmountCode: {
            std::uint16_t amount = 0;
            a_file->ReadData(&amount, sizeof(amount));
            OrderValue(*a_file, amount);
            amountofEnchantment = amount;
            break;
        }
        case kDestructibleCode:
        case kSecondDestructibleCode:
            LoadDestructibleChunk(this, a_file);
            break;
        case kEquipTypeCode: {
            BGSEquipSlot* slot;
            LoadFormNumber(a_file, slot);
            SetEquipSlot(slot);
            break;
        }
        case kBlockImpactCode:
            LoadFormNumber(a_file, blockBashImpactDataSet);
            break;
        case kBlockMaterialCode:
            LoadFormNumber(a_file, altBlockMaterialType);
            break;
        case kPickupSoundCode: {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            FormIDStorage::Store(pickupSound, sound);
            break;
        }
        case kPutdownSoundCode: {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            FormIDStorage::Store(putdownSound, sound);
            break;
        }
        case kKeywordCountCode:
            LoadKeywords(a_file);
            break;
        case kDescriptionCode:
            LoadDescriptionChunk(this, a_file);
            break;
        case kFormDataCode:
            LoadData(a_file, nullptr, 0);
            break;
        case kWeaponDataCode: {
            std::memset(&weaponData, 0, sizeof(weaponData));
            if (a_file->formVersion < kWeaponDataVersion) {
                ChunkReader reader(a_file);
                // BUG: original gives this record no values before it reads, so a sub-record that is too short leaves some undefined.
                Record28dff0 record;
                reader.Read(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.speed);
                ReadFloat(reader, record.reach);
                reader.Read(record.flags);
                reader.Read(record.unk0D);
                reader.Read(record.unk0E);
                reader.Read(record.unk0F);
                ReadFloat(reader, record.unk10);
                ReadFloat(reader, record.unk14);
                ReadFloat(reader, record.unk18);
                ReadFloat(reader, record.sightFOV);
                reader.Read(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadForm(record.unk28);
                reader.Read(record.baseVATSToHitChance);
                reader.Read(record.attackAnimation);
                reader.Read(record.numProjectiles);
                reader.Read(record.embeddedWeaponAV);
                ReadFloat(reader, record.minRange);
                ReadFloat(reader, record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                ReadFloat(reader, record.animationAttackMult);
                ReadFloat(reader, record.rangedUnk04);
                ReadFloat(reader, record.unk4C);
                ReadFloat(reader, record.firingRumbleLeftMotorStrength);
                ReadFloat(reader, record.firingRumbleRightMotorStrength);
                ReadFloat(reader, record.firingRumbleDuration);
                ReadFloat(reader, record.dataUnk1C);
                ReadFloat(reader, record.rangedUnk14);
                ReadFloat(reader, record.unk64);
                ReadFloat(reader, record.unk68);
                ReadFloat(reader, record.unk6C);
                reader.Read(record.skill);
                reader.Read(record.unk74);
                ReadFloat(reader, record.unk78);
                ReadFloat(reader, record.unk7C);
                reader.Read(record.resistance);
                ReadFloat(reader, record.unk84);
                ReadFloat(reader, record.unk88);
                ReadFloat(reader, record.unk8C);
                Function28dff0(a_file, weaponData, &record);
            } else {
                Record288c30 record;
                ChunkReader reader(a_file);
                reader.Read(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.speed);
                ReadFloat(reader, record.reach);
                reader.Read(record.flags);
                reader.Read(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.sightFOV);
                reader.ReadForm(record.unk18);
                reader.Read(record.baseVATSToHitChance);
                reader.Read(record.attackAnimation);
                reader.Read(record.numProjectiles);
                reader.Read(record.embeddedWeaponAV);
                ReadFloat(reader, record.minRange);
                ReadFloat(reader, record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                ReadFloat(reader, record.animationAttackMult);
                ReadFloat(reader, record.rangedUnk04);
                ReadFloat(reader, record.firingRumbleLeftMotorStrength);
                ReadFloat(reader, record.firingRumbleRightMotorStrength);
                ReadFloat(reader, record.firingRumbleDuration);
                ReadFloat(reader, record.dataUnk1C);
                ReadFloat(reader, record.rangedUnk14);
                ReadFloat(reader, record.unk50);
                reader.Read(record.skill);
                reader.Read(record.unk58);
                ReadFloat(reader, record.unk5C);
                reader.Read(record.resistance);
                ReadFloat(reader, record.unk64);
                ReadFloat(reader, record.staggerValue);
                Function28dba0(a_file, weaponData, &record);
            }
            // Only a skill stays; any other number becomes none.
            switch (weaponData.skill) {
            case WeaponActorValue::kOneHanded:
            case WeaponActorValue::kTwoHanded:
            case WeaponActorValue::kArchery:
            case WeaponActorValue::kBlock:
            case WeaponActorValue::kSmithing:
            case WeaponActorValue::kHeavyArmor:
            case WeaponActorValue::kLightArmor:
            case WeaponActorValue::kPickpocket:
            case WeaponActorValue::kLockpicking:
            case WeaponActorValue::kSneak:
            case WeaponActorValue::kAlchemy:
            case WeaponActorValue::kSpeech:
            case WeaponActorValue::kAlteration:
            case WeaponActorValue::kConjuration:
            case WeaponActorValue::kDestruction:
            case WeaponActorValue::kIllusion:
            case WeaponActorValue::kRestoration:
            case WeaponActorValue::kEnchanting:
                break;
            default:
                weaponData.skill = WeaponActorValue::kNone;
                break;
            }
            // Only a value from damage resistance to disease resistance, or none, stays; any other number becomes none.
            if (!((weaponData.resistance >= WeaponActorValue::kDamageResist && weaponData.resistance <= WeaponActorValue::kResistDisease) || weaponData.resistance == WeaponActorValue::kNone)) {
                weaponData.resistance = WeaponActorValue::kNone;
            }
        }
        break;
        case kCriticalDataCode: {
            CriticalFileData critical;
            ReadNumbers(a_file, critical);
            criticalData.effectID = critical.effectID;
            criticalData.prcntMult = critical.prcntMult;
            criticalData.damage = critical.damage;
            criticalData.flags = critical.flags;
        }
        break;
        case kEffectNumberCode:
            if (ReadNumber(a_file, number)) {
                TESEffectShader* shader;
                FormIDStorage::Store(shader, number);
                SetEffectShader(shader);
            }
            break;
        case kExtraModelCode:
            if (a_file->GetChunkSize() != 0) {
                AutoMemContext context(kFormContext);
                if (!unk1B8) {
                    unk1B8 = new Unk1B8;
                }
                AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
                char* path = static_cast<char*>(buffer.QPtr());
                a_file->ReadChunk(path);
                unk1B8->unk00.SetModel(path);
            }
            break;
        case kExtraModelInfoCode: {
            AutoMemContext context(kFormContext);
            Unk1B8* extra = unk1B8;
            if (!extra) {
                extra = new Unk1B8;
                unk1B8 = extra;
            }
            LoadExtraModelChunk(&extra->unk00, a_file);
        }
        break;
        case kFirstPersonModelCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(firstPersonModelObject, number);
            }
            break;
        case kEmbeddedNodeCode: {
            const std::uint32_t size = a_file->GetChunkSize();
            BSScrapArray<char> text(size);
            a_file->ReadChunk(text.data());
            embeddedNode = BSFixedString(text.data());
        }
        break;
        case kImpactDataSetCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(impactDataSet, number);
            }
            break;
        case kAttackSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackSound, number);
            }
            break;
        case kAttackSound2DCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackSound2D, number);
            }
            break;
        case kAttackLoopSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackLoopSound, number);
            }
            break;
        case kAttackFailSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackFailSound, number);
            }
            break;
        case kIdleSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(idleSound, number);
            }
            break;
        case kEquipSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(equipSound, number);
            }
            break;
        case kUnequipSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(unequipSound, number);
            }
            break;
        case kSoundLevelCode: {
            // NOTE: original gives the level no start value and does not test the read.
            std::uint32_t level;
            ReadNumber(a_file, level);
            soundLevel = static_cast<SOUND_LEVEL>(level > 4 ? static_cast<std::uint32_t>(SOUND_LEVEL::kNormal) : level);
            break;
        }
        case kTemplateCode:
            LoadFormNumber(a_file, templateWeapon);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    // A weapon fires at least one projectile.
    if (!weaponData.GetNumProjectiles()) {
        SetNumProjectiles(1);
    }
    if (weaponData.animationType >= 10) {
        weaponData.animationType = 0;
    }
    return true;
}
