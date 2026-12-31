// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSBodyPartData, InitializeData, ClearData, Load, InitItemImpl, parts, ragdoll, BGSBodyPart, BGSBodyPart::data, PART_DATA, damageMult, flags, type, BGSRagdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetPart, a_part, SetPart::type, BGSBodyPart::Load, BGSBodyPart::unk00, PART_DATA::unk06, kPartCount, a_size: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BGSPreloadable_262010.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSRagdoll;

// Partial view: what kind of part it is.
struct PART_DATA
{
    float        damageMult;   // 00
    std::uint8_t flags;        // 04
    std::uint8_t type;         // 05
    std::uint8_t unk06[0x72];  // 06
};
static_assert(sizeof(PART_DATA) == 0x78, "PART_DATA size");

// Partial view of one part of a body.
class BGSBodyPart
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSBodyPart();              // callee at 0x389c40
    ~BGSBodyPart();             // callee at 0x389de0
    bool Load(TESFile* a_mod);  // callee at 0x389ed0

    std::uint64_t unk00[0xF];  // 00
    PART_DATA     data;        // 78
};
static_assert(sizeof(BGSBodyPart) == 0xF0, "BGSBodyPart size");

class BGSBodyPartData :
    public TESForm,        // 00
    public TESModel,       // 20
    public BGSPreloadable  // 48
{
public:
    // How many kinds of body parts there are.
    static constexpr std::uint32_t kPartCount = 6;

    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x38b2f0
    void InitItemImpl() override;        // 13

    // Puts a part in the place for its kind and frees the one that was there.
    void SetPart(BGSBodyPart* a_part)
    {
        if (a_part) {
            const std::uint32_t type = a_part->data.type;
            if (type < kPartCount) {
                delete parts[type];
                parts[type] = a_part;
            }
        }
    }

    BGSBodyPart* parts[kPartCount];  // 50
    BGSRagdoll*  ragdoll;            // 80
};
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");
