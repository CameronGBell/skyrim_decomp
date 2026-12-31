// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling symbol file names labelled below; one name from the public Fallout 4 sibling; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESDialoguePackageData, TESPackageData: EXE_RTTI
// TESDialoguePackageData, TESDialoguePackageData::TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// bNOHeadtracking: SYMBOLS(fo4-pdb)
// TESPackage, TESForm, TESPackage::data, TESPackage::packData, TESPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESPackage::SetNoHeadtracking, PackageHeader, PackageHeader::flags, PackageHeader::type, PackageHeader::unk05, TESForm::unk08, TESDialoguePackageData::unk08, TESDialoguePackageData::unk21, kPackageDialogue, kPackageInGameDialogue, g_memoryGuard369ac98, g_memoryManager369a810, MemoryEnsure0cde810, MemoryAllocate0cde250: GUESS(low)
// TESTopic: EXE_RTTI STANDIN
// TESPackage::SetDialogueTopic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk18: GUESS(low); placeholder, purpose unknown
// a_topic, TESDialoguePackageData::topic: GUESS(low); the sibling calls the member pTopic
#pragma once

#include <cstddef>
#include <cstdint>

// The memory manager singleton, its initialisation guard and its entry points.
extern std::uint32_t g_memoryGuard369ac98;
extern std::uint8_t  g_memoryManager369a810[];
void  MemoryEnsure0cde810(void* a_manager, std::uint32_t* a_guard);
void* MemoryAllocate0cde250(void* a_manager, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

constexpr std::uint8_t kPackageDialogue = 15;
constexpr std::uint8_t kPackageInGameDialogue = 28;

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class TESTopic;

class TESDialoguePackageData : public TESPackageData
{
public:
    // Class allocations come from the game heap, whose singleton is set up on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryGuard369ac98 != 2u) {
            MemoryEnsure0cde810(g_memoryManager369a810, &g_memoryGuard369ac98);
        }
        return MemoryAllocate0cde250(g_memoryManager369a810, a_size, 0u, false);
    }

    TESDialoguePackageData();

    // 08
    std::uint8_t unk08[8];
    // 10
    TESTopic* topic;
    // 18
    std::uint8_t unk18[8];
    // 20
    bool bNOHeadtracking;
    // 21
    std::uint8_t unk21[0xF];
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");
static_assert(offsetof(TESDialoguePackageData, bNOHeadtracking) == 0x20, "TESDialoguePackageData::bNOHeadtracking offset");

struct PackageHeader
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint8_t type;
    // 05
    std::uint8_t unk05[0xB];
};
static_assert(sizeof(PackageHeader) == 0x10, "PackageHeader size");

class TESPackage : public TESForm
{
public:
    // Sets the no-head-tracking flag of the dialogue data, creating the data first when the package has none.
    void SetNoHeadtracking(bool a_value);  // compared: 0x4985a0

    // Sets the topic of the dialogue data, creating the data first when the package has none.
    void SetDialogueTopic(TESTopic* a_topic);  // compared: 0x498510

    // 20
    PackageHeader packData;
    // 30
    TESPackageData* data;
};
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
