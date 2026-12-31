// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB layouts; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMeter, HUDObject: EXE_RTTI
// HUDMeter::ctor, HUDMeter::setPctName, HUDMeter::setBlinkingName, HUDMeter::fadeOutName, HUDMeter::fillPct: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class and was not used
// HUDObject::view, HUDObject::root: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue, GFxMovieView, GPtr, BSFixedString, MemoryManager: from the included headers, labelled there
// HUDObject::ResetScriptValue, HUDObject::ClearRoot, HUDObject::kUndefined, a_value, a_type, a_view, a_size, kFullFill, unk44: GUESS(low)
// HUDObject::Update, HUDObject::ProcessMessage, HUDObject::RegisterHUDComponent, HUDObject::CleanUp, HUDMeter::Update, HUDMeter::ProcessMessage, HUDMeter::GetFillPct, HUDMeter::SetFillPct, UIMessage, FxDelegateArgs, a_message, a_params, a_forceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "bsscaleform/GFxValue.h"

class FxDelegateArgs;
class UIMessage;

// A part of the head-up display; it keeps the movie that shows it.
class HUDObject
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    HUDObject() :
        view()
    {}
    virtual ~HUDObject();  // 00
    virtual void Update();  // 01; pure in CommonLibSSE-NG, but not every derived class here declares its own
    virtual bool ProcessMessage(UIMessage* a_message);  // 02
    virtual void RegisterHUDComponent(FxDelegateArgs& a_params);  // 03
    virtual void CleanUp();  // 04

    // Gives up what a script value of this part holds and sets its type.
    static void ResetScriptValue(GFxValue& a_value, std::uint32_t a_type)
    {
        if (a_value.IsManaged()) {
            a_value.ReleaseManaged();
        }
        a_value.type = a_type;
    }

    // Forgets the script object that stands for this part.
    void ClearRoot() { ResetScriptValue(root, kUndefined); }

    // The type of a script value that holds nothing.
    static constexpr std::uint32_t kUndefined = 0;

    GPtr<GFxMovieView> view;  // 08
    GFxValue           root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

class HUDMeter : public HUDObject
{
public:
    explicit HUDMeter(GPtr<GFxMovieView>& a_view);  // compared: 0x937ba0
    ~HUDMeter() override;  // 00
    void Update() override;  // 01
    bool ProcessMessage(UIMessage* a_message) override;  // 02
    virtual float GetFillPct();  // 05

    void SetFillPct(bool a_forceUpdate);  // compared: 0x937c30

    BSFixedString setPctName;  // 28
    BSFixedString setBlinkingName;  // 30
    BSFixedString fadeOutName;  // 38
    float         fillPct;  // 40
    std::uint32_t unk44;  // 44
};
static_assert(sizeof(HUDMeter) == 0x48, "HUDMeter size");
static_assert(offsetof(HUDMeter, fillPct) == 0x40, "fillPct offset");
