// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim/ai/TESPackage_680db0.h, skyrim_shared/forms/FormIDStorage.h and skyrim_shared/forms/TESFile_262b20.h, labelled there).
// Code origin: the order of the subrecords follows the cited sibling function; the bodies are written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_f4.cpp:88 resembles TESPackage::SetPackageTarget (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_9_f4.cpp:325 resembles TESPackage::Load (read after drafting, to compare which cases clear the data pointer; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::Load, its list of subrecords with their order, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999 (CC0-1.0); SetPackageSchedule, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195 (CC0-1.0). The name TESPackage::Load is the one that TESPackage_680db0.h labels
// TESDialoguePackageData, TESEscortPackageData, TESFollowPackageData, TESPatrolPackageData, TESUseWeaponPackageData, pTargetLocation, useWeaponData, Endian: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// PACK_DIALOGUE_DATA, fFov, iTopicID, bNOHeadtracking, bDoNotControlTarget, fDistanceStartTalking, bSayTo, eTriggerType: GUESS(low); the names the merged header for 0x4a0030 gives this record
// PACK_USE_WEAPON_DATA_PKW3, bAlwaysHit, bDoNoDamage, bCrouch, bHoldFire, bVolleyFire, bRepeatFire, sBurstCount, sVolleyShotsMin, sVolleyShotsMax, fVolleyWaitMin, fVolleyWaitMax, iWeapon: GUESS(low); the names the merged header for 0x4a1770 gives this record
// PackageLocationRecord, PackageTargetRecord, ShortPackageTargetRecord, PackageCustomRecord, PackageEscortRecord, PackageFollowRecord, PackagePatrolRecord, OldPackageRecord: GUESS(low)
// type, value, radius, amount, flags, interruptOverride, behaviorFlags, specificFlags, pAttackTarget, kOldPackageVersion, kDefaultMaxSpeed, kPackageForm, unk00, unk04, unk08, unk0A, unk0C, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
// PackageChunk, kEDID, kVMAD, kOBND, kPKDT, kPLDT, kPKDD, kPKFD, kPKE2, kPKW3, kPKPT, kPKCU, kPLD2, kPTD2, kPT2A, kPSDT, kPTDT, kPTDA, kCNAM, kQNAM, kCTDA, kIDLA, kIDLB, kIDLC, kIDLF, kIDLN, kIDLT, kPOBA, kPOEA, kPOCA: GUESS(low); after the four letters of the subrecords
// ReadRecord, ReadTargetRecord, SAFE_DELETE, Record, a_pointer, a_size, a_file, a_record, a_location, a_target, a_schedule: GUESS(low)
// context, buffer, editorID, record, location, dialogueData, schedule, target, formID, empty: GUESS(low)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, Swap, MemoryManager, Instance, Allocate: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h and bscore/MemoryManager.h, labelled there
// FormIDStorage, Store, TESFile, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, GetChunkSize, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/FormIDStorage.h and skyrim_shared/forms/TESFile_262b20.h, labelled there
// TESPackage, PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PACK_SCHED_DATA, PackageSchedule, PackageTarget, BGSIdleCollection, TESPackageData, Copy, SetPackageLocation, SetPackageTarget, SetPackageSchedule: from skyrim/ai/TESPackage_680db0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/TESPackage_680db0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

// The game's own operator new, which stands by itself at 0x10b9f0.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The subrecords of a package: the four letters of the name as one number, the first letter in the low byte.
enum PackageChunk : std::int32_t
{
    kEDID = 0x44494445,
    kVMAD = 0x44414D56,
    kOBND = 0x444E424F,
    kPKDT = 0x54444B50,
    kPLDT = 0x54444C50,
    kPKDD = 0x44444B50,
    kPKFD = 0x44464B50,
    kPKE2 = 0x32454B50,
    kPKW3 = 0x33574B50,
    kPKPT = 0x54504B50,
    kPKCU = 0x55434B50,
    kPLD2 = 0x32444C50,
    kPTD2 = 0x32445450,
    kPT2A = 0x41325450,
    kPSDT = 0x54445350,
    kPTDT = 0x54445450,
    kPTDA = 0x41445450,
    kCNAM = 0x4D414E43,
    kQNAM = 0x4D414E51,
    kCTDA = 0x41445443,
    kIDLA = 0x414C4449,
    kIDLB = 0x424C4449,
    kIDLC = 0x434C4449,
    kIDLF = 0x464C4449,
    kIDLN = 0x4E4C4449,
    kIDLT = 0x544C4449,
    kPOBA = 0x41424F50,
    kPOEA = 0x41454F50,
    kPOCA = 0x41434F50,
};

// Reads a record from the current subrecord and puts its numbers in the machine's order.
template <class Record>
inline void ReadRecord(TESFile* a_file, Record& a_record)
{
    a_file->ReadData(&a_record, sizeof(Record));
    if (a_file->isBigEndian) {
        a_record.Endian();
    }
}

// Does the same for the record of a package target.
// NOTE: original turns the record around once more, before the read, when the subrecord is too short to fill it. The part
// that the read leaves as it was then keeps its byte order.
template <class Record>
inline void ReadTargetRecord(TESFile* a_file, Record& a_record)
{
    if (a_file->isBigEndian && a_file->GetChunkSize() < sizeof(Record)) {
        a_record.Endian();
    }
    ReadRecord(a_file, a_record);
}

// Deletes an object and clears the pointer to it.
#define SAFE_DELETE(a_pointer) \
    do {                       \
        delete (a_pointer);    \
        (a_pointer) = nullptr; \
    } while (0)

// The number of a package record among the forms.
constexpr std::uint8_t kPackageForm = 0x4F;

// Records before this version keep the general data in another order.
constexpr std::uint16_t kOldPackageVersion = 0x15;

// The speed a package of such a record gets.
constexpr std::uint8_t kDefaultMaxSpeed = 2;

// The general data of such a record.
struct OldPackageRecord
{
    std::uint32_t flags;              // 00
    std::int8_t   type;               // 04
    std::uint8_t  interruptOverride;  // 05
    std::uint16_t behaviorFlags;      // 06
    std::uint16_t specificFlags;      // 08
    std::uint16_t unk0A;              // 0A
};
static_assert(sizeof(OldPackageRecord) == 0xC, "OldPackageRecord size");

// A place as the file keeps it.
struct PackageLocationRecord
{
    void Endian();  // callee at 0x4a3350

    std::int8_t   type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t radius;  // 08
};
static_assert(sizeof(PackageLocationRecord) == 0xC, "PackageLocationRecord size");

// A target as the file keeps it.
struct PackageTargetRecord
{
    void Endian();  // callee at 0x4a57e0

    std::int8_t   type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t amount;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(PackageTargetRecord) == 0x10, "PackageTargetRecord size");

// A target in the shorter form.
struct ShortPackageTargetRecord
{
    void Endian();  // callee at 0x4a5800

    std::int8_t   type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t amount;  // 08
};
static_assert(sizeof(ShortPackageTargetRecord) == 0xC, "ShortPackageTargetRecord size");

// The first part of a custom package; the rest follows in subrecords of its own.
struct PackageCustomRecord
{
    void Endian();  // callee at 0x49eca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(PackageCustomRecord) == 0xC, "PackageCustomRecord size");

struct PackageEscortRecord
{
    void Endian();  // callee at 0x4a0930

    std::int32_t radius;  // 00
};
static_assert(sizeof(PackageEscortRecord) == 0x4, "PackageEscortRecord size");

struct PackageFollowRecord
{
    void Endian();  // callee at 0x4a0ce0

    std::int32_t radius;  // 00
};
static_assert(sizeof(PackageFollowRecord) == 0x4, "PackageFollowRecord size");

struct PackagePatrolRecord
{
    void Endian();  // callee at 0x4a1060

    std::uint16_t flags;  // 00
};
static_assert(sizeof(PackagePatrolRecord) == 0x2, "PackagePatrolRecord size");

struct PACK_USE_WEAPON_DATA_PKW3
{
    void Endian();  // callee at 0x4a16a0

    std::uint8_t  bAlwaysHit;       // 00
    std::uint8_t  bDoNoDamage;      // 01
    std::uint8_t  bCrouch;          // 02
    std::uint8_t  bHoldFire;        // 03
    std::uint8_t  bVolleyFire;      // 04
    std::uint8_t  bRepeatFire;      // 05
    std::uint16_t sBurstCount;      // 06
    std::uint16_t sVolleyShotsMin;  // 08
    std::uint16_t sVolleyShotsMax;  // 0A
    float         fVolleyWaitMin;   // 0C
    float         fVolleyWaitMax;   // 10
    std::uint32_t iWeapon;          // 14
};
static_assert(sizeof(PACK_USE_WEAPON_DATA_PKW3) == 0x18, "PACK_USE_WEAPON_DATA_PKW3 size");

struct PACK_DIALOGUE_DATA
{
    void Endian();  // callee at 0x49ffc0

    float         fFov;                   // 00
    std::uint32_t iTopicID;               // 04
    std::uint8_t  bNOHeadtracking;        // 08
    std::uint8_t  bDoNotControlTarget;    // 09
    float         fDistanceStartTalking;  // 0C
    std::uint8_t  bSayTo;                 // 10
    std::uint32_t eTriggerType;           // 14
};
static_assert(sizeof(PACK_DIALOGUE_DATA) == 0x18, "PACK_DIALOGUE_DATA size");

// The data of each kind of package, with the constructor that the loader calls.
class TESEscortPackageData : public TESPackageData
{
public:
    explicit TESEscortPackageData(const PackageEscortRecord& a_record);  // callee at 0x4a0970

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(TESEscortPackageData) == 0x18, "TESEscortPackageData size");

class TESFollowPackageData : public TESPackageData
{
public:
    explicit TESFollowPackageData(PackageFollowRecord a_record);  // callee at 0x4a0d10

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(TESFollowPackageData) == 0x18, "TESFollowPackageData size");

class TESPatrolPackageData : public TESPackageData
{
public:
    explicit TESPatrolPackageData(PackagePatrolRecord a_record);  // callee at 0x4a1090

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESPatrolPackageData) == 0x10, "TESPatrolPackageData size");

class TESUseWeaponPackageData : public TESPackageData
{
public:
    explicit TESUseWeaponPackageData(PACK_USE_WEAPON_DATA_PKW3 a_record);  // callee at 0x4a1770

    PackageTarget*   pAttackTarget;    // 08
    PackageLocation* pTargetLocation;  // 10
    std::uint64_t    unk18;            // 18
    std::uint64_t    unk20;            // 20
    std::uint64_t    unk28;            // 28
    std::uint64_t    unk30;            // 30
};
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "TESUseWeaponPackageData size");

class TESDialoguePackageData : public TESPackageData
{
public:
    explicit TESDialoguePackageData(PACK_DIALOGUE_DATA a_record);  // callee at 0x4a0030

    std::uint64_t    unk08;            // 08
    std::uint64_t    unk10;            // 10
    PackageLocation* pTargetLocation;  // 18
    std::uint64_t    unk20;            // 20
    std::uint64_t    unk28;            // 28
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");

class TESCustomPackageData : public TESPackageData
{
public:
    TESCustomPackageData(TESFile* a_file, PackageCustomRecord a_record);  // callee at 0x49ed10

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");

// Puts the numbers of the general data in the machine's order.
inline void PACKAGE_DATA::Endian()
{
    ByteOrder::Swap(packFlags);
    ByteOrder::Swap(foBehaviorFlags);
    ByteOrder::Swap(packageSpecificFlags);
}

// Copies a place into the package's own one; without a place the own one is deleted. The game also has this function by
// itself, at 0x497dd0.
inline void TESPackage::SetPackageLocation(const PackageLocation* a_location)
{
    if (a_location) {
        if (!packLoc) {
            packLoc = new PackageLocation();
        }
        packLoc->Copy(*a_location, false);
    } else {
        delete packLoc;
        packLoc = nullptr;
    }
}

// Copies a target into the package's own one; without a target the own one is deleted. The game also has this function by
// itself, at 0x4982d0.
inline void TESPackage::SetPackageTarget(const PackageTarget* a_target)
{
    if (a_target) {
        if (!packTarg) {
            packTarg = new PackageTarget();
        }
        packTarg->Copy(*a_target);
    } else {
        delete packTarg;
        packTarg = nullptr;
    }
}

// Copies a schedule into the package's own one; without a schedule it becomes an empty one. The game also has this
// function by itself, at 0x498390.
inline void TESPackage::SetPackageSchedule(const PackageSchedule* a_schedule)
{
    if (a_schedule) {
        packSched.Copy(*a_schedule);
    } else {
        PackageSchedule empty;
        packSched.Copy(empty);
    }
}
