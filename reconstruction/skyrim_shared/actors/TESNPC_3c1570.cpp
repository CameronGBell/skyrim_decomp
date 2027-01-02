// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; the image's run-time type information; CrashLogger PDB names and merged units of this project, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:235
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: TESNPC::InitItemImpl, from the cited file (CC0-1.0)
// 0x3c1570 TESNPC::InitItemImpl
#include "TESNPC_3c1570.h"

// Links the actor base to the other forms: until now its pointers hold form IDs. Also drops what cannot be used and fills in defaults.
void TESNPC::InitItemImpl()
{
    if (IsFormFlagSet(this, kInitializedBit)) {
        return;
    }
    if (TESActorBaseData::IsFlagSet(kIsChargenFacePresetBit)) {
        g_chargenFacePresets31e0538.AddHead(this);
    }
    ResolveForms1e01d0(this, this);
    TESAIForm::InitComponent(this);
    TESRaceForm::InitComponent(this);
    TESActorBaseData::InitComponent(this);
    TESSpellList::InitComponent(this);
    InitDestructibleForm(this, this);
    BGSSkinForm::InitComponent(this);
    InitKeywordForm1d89d0(this, this);
    BGSAttackDataForm::InitComponent(this);
    BGSOverridePackCollection::InitComponent(this);
    BGSPerkRankArray::VisitPerksWithContext(static_cast<TESForm*>(this));

    // A pointer that the record left empty stays empty.
    if (farSkin) {
        std::uint32_t storedID = StoredFormID(farSkin);
        AddCompileIndex(storedID, GetFile(-1));
        farSkin = dynamic_cast<TESObjectARMO*>(LookupFormByID(storedID));
    }
    if (npcClass) {
        std::uint32_t storedID = StoredFormID(npcClass);
        AddCompileIndex(storedID, GetFile(-1));
        npcClass = dynamic_cast<TESClass*>(LookupFormByID(storedID));
    }

    std::uint32_t headDataID = 0;
    if (headRelatedData) {
        ResolveFormPointer(this, headRelatedData->hairColor, headDataID);
        ResolveFormPointer(this, headRelatedData->faceDetails, headDataID);
    }

    if (IsAutoCalc()) {
        Function3c28e0();
    }

    if (combatStyle) {
        std::uint32_t storedID = StoredFormID(GetCombatStyle());
        ResolveFormID(this, storedID, combatStyle);
    }
    if (!GetCombatStyle()) {
        SetCombatStyle(GetDefaultCombatStyle269db0());
    }

    if (giftFilter) {
        std::uint32_t storedID;
        ResolveFormPointer(this, giftFilter, storedID);
    }

    for (std::uint32_t i = 0; i < numHeadParts; ++i) {
        std::uint32_t storedID = 0;
        if (!ResolveFormPointer(this, headParts[i], storedID)) {
            // No such head part: close the gap and look at this place again.
            for (std::int32_t j = i; j < numHeadParts - 1; ++j) {
                headParts[j] = headParts[j + 1];
            }
            --numHeadParts;
            --i;
        }
    }

    if (static_cast<ActorValueOwner*>(this)->GetActorValue(ActorValue::kHealth) <= 0.0f) {
        Function3b0090(true);
    }
    if (height == 0.0f) {
        height = 1.0f;
    }

    if (!TESActorBaseData::IsFlagSet(kUsesTemplateBit)) {
        std::uint32_t storedID;
        if (ResolveFormPointer(this, soundCreature, storedID) && soundCreature && (soundCreature == this || soundCreature->GetBaseTemplateForm())) {
            soundCreature = nullptr;
        }
    } else if (creatureSounds) {
        creatureSounds->InitItem(this);
    }

    if (defaultOutfit) {
        std::uint32_t storedID = StoredFormID(defaultOutfit);
        AddCompileIndex(storedID, GetFile(-1));
        TESForm* form = LookupFormByID(storedID);
        if (form && form->formType == FormType::Outfit) {
            defaultOutfit = static_cast<BGSOutfit*>(form);
        } else {
            defaultOutfit = nullptr;
        }
    }
    if (sleepOutfit) {
        std::uint32_t storedID = StoredFormID(sleepOutfit);
        AddCompileIndex(storedID, GetFile(-1));
        TESForm* form = LookupFormByID(storedID);
        if (form && form->formType == FormType::Outfit) {
            sleepOutfit = static_cast<BGSOutfit*>(form);
        } else {
            sleepOutfit = nullptr;
        }
    }
    if (crimeFaction) {
        std::uint32_t storedID = StoredFormID(crimeFaction);
        AddCompileIndex(storedID, GetFile(-1));
        TESForm* form = LookupFormByID(storedID);
        if (form && form->formType == FormType::Faction) {
            crimeFaction = static_cast<TESFaction*>(form);
        } else {
            crimeFaction = nullptr;
        }
    }
    if (defaultPackList) {
        std::uint32_t storedID = StoredFormID(defaultPackList);
        AddCompileIndex(storedID, GetFile(-1));
        TESForm* form = LookupFormByID(storedID);
        if (form && form->formType == FormType::FormList) {
            defaultPackList = static_cast<BGSListForm*>(form);
        } else {
            defaultPackList = nullptr;
        }
    }

    // The head parts are kept together with their extra parts.
    BSScrapArray<BGSHeadPart*> flattened;
    GenerateFlattenedHeadPartArray(flattened);
    Function3c5850();
    if (flattened.QSize()) {
        std::uint32_t count = numHeadParts;
        CopyHeadPartsFrom(flattened.QBuffer(), flattened.QSize(), headParts, count);
        numHeadParts = static_cast<std::uint8_t>(count);
    }

    // The color of a tint follows from the preset it was made with.
    if (tintLayers) {
        for (std::uint32_t i = 0; i < tintLayers->QSize(); ++i) {
            Layer* layer = (*tintLayers)[i];
            TESRace::TintAsset* asset = race->GetTintAsset(layer->tintIndex);
            if (asset) {
                const std::uint16_t presetID = layer->preset;
                const std::uint32_t index = asset->presets.indices.GetItemIndex(presetID);
                if (index < BSTArrayBase::kNotFound) {
                    if (index >= asset->presets.colors.QSize()) {
                        ReportProblem21fe70(g_badTintPresetFormat185f2b0, GetFormEditorID(), GetFormID(this), presetID, race->GetFormEditorID(), GetFormID(race));
                        layer->preset = 0xFFFF;
                    } else {
                        layer->tintColor = asset->presets.colors[index]->color;
                    }
                }
            }
        }
    }

    if (formID == kPlayerBaseID && g_player3230778) {
        g_player3230778->SetCharGenRace(race);
    }
    SetInitialized(true);
}
