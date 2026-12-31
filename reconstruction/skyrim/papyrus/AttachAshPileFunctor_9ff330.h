// Source exposure: mixed (fo4-private sibling; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::AttachAshPileFunctor, SkyrimScript::AttachAshPileFunctor::SaveImpl: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places the class in an anonymous namespace inside SkyrimScript, which a reconstruction cannot reproduce, so it is declared directly in SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::SaveImpl, BSStorage, a_storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SaveImpl is slot 04 of RE/D/DelayFunctor.h
// SkyrimScript::DelayFunctor::Slot00 to SkyrimScript::DelayFunctor::Slot03, SkyrimScript::DelayFunctor::unk08, SkyrimScript::AttachAshPileFunctor::actor, SkyrimScript::AttachAshPileFunctor::ashPileForm, SkyrimScript::AttachAshPileFunctor::unk14: STANDIN GUESS(low)
// GameScript::WriteFormIDToSave, a_formID: SIBLING(fo4-private@1b765c70, author-permission); the merged unit skyrim_shared/saveload/BGSNumericIDIndex_9cf9b0.h uses the same name
// TESForm::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local alias for BSPointerHandle in skyrim_shared/refs/BSPointerHandleLookup.h
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local alias for BSPointerHandle in skyrim_shared/refs/BSPointerHandleLookup.h
// ActorRefPtr: STANDIN GUESS(low); local name for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../bsscript/Actor_6c5220.h"

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class BSStorage;

namespace GameScript
{
    bool WriteFormIDToSave(BSStorage& a_storage, std::uint32_t a_formID);  // compared callee: 0x9cf9b0
}

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        virtual void Slot00();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual bool SaveImpl(BSStorage& a_storage) const;  // 04, compared callee: 0x9b2680

        std::uint8_t unk08[0x08];  // 08
    };

    class AttachAshPileFunctor : public DelayFunctor
    {
    public:
        bool SaveImpl(BSStorage& a_storage) const override;  // 04

        ActorHandle    actor;        // 10
        std::uint32_t  unk14;        // 14
        const TESForm* ashPileForm;  // 18
    };
    static_assert(offsetof(AttachAshPileFunctor, actor) == 0x10, "AttachAshPileFunctor::actor offset");
    static_assert(offsetof(AttachAshPileFunctor, ashPileForm) == 0x18, "AttachAshPileFunctor::ashPileForm offset");
}
