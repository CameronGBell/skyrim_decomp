// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm_262b20.h for TESForm.
// TESLoadScreen, TESLoadScreen::InitItemImpl, TESLoadScreen::~TESLoadScreen, TESLoadScreen::InitializeData, TESLoadScreen::ClearData, TESLoadScreen::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLoadScreen::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, TESCondition, TESCondition::head, LoadNIFData, loadNIF, cameraPath, conditions, loadNIFData, GetFile, LookupByID, AddCompileIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::InitItem, localID, unknown08, unknown30: GUESS(low); callee signature follows TESCondition_4a6940
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "unmapped/support/TESModel_1ea9e0.h"

// Partial form view used only for the run-time type test.
class TESBoundObject : public TESForm {};
// TESObjectSTAT: EXE_RTTI STANDIN; the resolved form must be a static object.
class TESObjectSTAT : public TESBoundObject {};

struct TESCondition
{
    void InitItem(TESForm* a_owner);  // callee at 0x4a6940
    void* head;
};

struct LoadNIFData
{
    // The file-local ID becomes a pointer after resolution.
    union {
        std::uint32_t localID;
        TESBoundObject* loadNIF;
    };
    std::uint8_t unknown08[0x20];
    TESModel cameraPath;
};
static_assert(offsetof(LoadNIFData, cameraPath) == 0x28, "camera path offset");
static_assert(sizeof(LoadNIFData) == 0x50, "load screen model data size");


class TESLoadScreen : public TESForm
{
public:
    ~TESLoadScreen() override;
    void InitializeData() override;
    void ClearData() override;
    bool Load(TESFile* a_mod) override;
    void InitItemImpl() override;  // compared: 0x3414c0

    // Form helpers declared here because the partial TESForm header omits them.
    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0
    static void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_id);  // callee at 0x1e5860

    TESCondition conditions;
    LoadNIFData* loadNIFData;
    std::uint8_t unknown30[8];
};
static_assert(offsetof(TESLoadScreen, loadNIFData) == 0x28, "load screen data offset");
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
