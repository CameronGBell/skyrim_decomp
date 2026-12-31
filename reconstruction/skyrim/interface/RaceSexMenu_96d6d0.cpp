// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included headers bscore/BSTArray_973210.h, bscore/OwningArray5b6ed0.h, bsmain/Setting_86b5d0.h and skyrim/interface/IMenu_945050.h: sibling game-code names and bodies, 2013 map names, type information of the image)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: from the pinned image listing; adapted from merged units, all in the header: the tint lookup of TESRace at 0x973930 (unmapped/support/TESRace_973930.cpp, CC0-1.0, here with the community member names), RaceMenuArray::Iterator (BSTArrayIterator in bscore/BSTArray_ce0a20.h, here compared by value like the iterator in bscore/BSTArray_301750.h), RaceMenuArray::Clear (the destructor in bscore/OwningArray5b6ed0.h) and DestructItems (0x905220 in bsscaleform/FreeFunction_905220.cpp)
// Adapted bodies: RaceMenuArray::Iterator, RaceMenuArray::Clear, DestructItems and the tint lookup of TESRace, all in the header; the line above names the merged units
// 0x96d6d0 RaceSexMenu::LoadSliders
// 0x9713a0 RaceSexMenu::GetTintValues
// CI hash: 0x96d6d0 ?LoadSliders@RaceSexMenu@@QEAAXPEAVTESNPC@@_N@Z
// CI hash: 0x9713a0 ?GetTintValues@RaceSexMenu@@QEAAXPEAVTESNPC@@IPEAM1@Z
// args, npc, list, count, part, collector, all, order, offered, current, headPreset, playerRace, last, lastDetail, details, detail, maxColor, selected, hair, morph, chosen, total, base, skin, oldPart, newPart, found, number, mask, layer: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of floats match only under the fast floating point model; the headers are included from the root of the reconstruction
#include "RaceSexMenu_96d6d0.h"

// Fills the race menu for an actor, or for the player when there is none: sorts the head parts by kind, builds the sliders of the selected race and sex,
// hands every slider to the movie and applies its value to the player.
void RaceSexMenu::LoadSliders(TESNPC* a_npc, bool a_reset)
{
    FxResponseArgsList args;
    TESNPC* npc = a_npc;
    // Without an actor the menu shows the player; before the sliders were ever built, the first preset actor of the race.
    if (!npc) {
        if (!Current().loaded) {
            TESRace* race = g_player3230778->race;
            const FaceRelatedData* face = race->faceRelatedData[g_player3230778->Function675bc0()];
            if (face && face->presetNPCs && face->presetNPCs->QSize() > 0) {
                npc = (*face->presetNPCs)[0];
            }
        }
        if (!npc) {
            npc = g_player3230778->GetActorBase();
        }
    }
    TESRace* race = npc->race;
    const std::int32_t sex = npc->IsFemale();
    // The tint masks of the player follow the actor; guess: without one they are set up anew.
    if (!g_flag3258470 || a_reset) {
        if (a_npc) {
            g_player3230778->Function75cdb0(a_npc);
        } else {
            g_player3230778->Function75cae0();
        }
    }
    // The lists of head parts are filled again, one for each kind.
    for (std::uint32_t i = 0; i < BGSHeadPart::kTotal; ++i) {
        headParts[i].Clear();
    }

    // The parts that the actor wears, one of each kind; an actor with overlays has a list of its own.
    ScrapHeadParts parts;
    BGSHeadPart** list = npc->headParts;
    std::uint32_t count = npc->numHeadParts;
    if (npc->HasOverlays()) {
        list = npc->GetBaseOverlays();
        count = npc->GetNumBaseOverlays();
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        BGSHeadPart* part = list[i];
        if (part && part->Function3909e0() && !HasPartOfType(parts, part->type)) {
            parts.Add(part);
        }
    }
    // Every part that the race and the sex may use goes into the list of its kind; then each list is sorted.
    HeadPartCollector collector(race, sex, this);
    HeadPartArray& all = g_dataHandler219ded8->headParts;
    for (HeadPartArray::Iterator it = all.Begin(); it != all.End(); ++it) {
        collector(*it);
    }
    HeadPartOrder order;
    for (std::uint32_t i = 0; i < BGSHeadPart::kTotal; ++i) {
        HeadPartArray& offered = headParts[i];
        if (offered.QSize() > 1) {
            SortHeadParts(offered, order, 0, offered.QSize() - 1);
        }
    }
    // The choice of the sex is no entry of the list and goes to the movie first.
    if (!g_flag3258470) {
        args.Add(sRSMSex_20ade18.data.s);
        args.Add(static_cast<double>(kTabBody));
        args.Add(g_changeSexName197ef18);
        args.Add(0.0);
        args.Add(1.0);
        args.Add(static_cast<double>(sex));
        args.Add(1.0);
        args.Add(-1.0);
    }
    // The list of a race and sex is built once, and again for every actor that is handed in.
    if (a_npc || !Current().loaded) {
        const float current = Sliders().QSize() > 0 ? Sliders()[0].currentValue : 0.0f;
        Sliders().Clear();
        float value = 0.0f;
        float color = 0.0f;
        std::uint32_t id = 0;
        const float headPreset = a_npc ? current : 0.0f;
        TESRace* playerRace = g_player3230778->race;
        const FaceRelatedData* face = playerRace->faceRelatedData[sex];
        // BUG: with an empty list of presets the last number wraps around; those of the tints, scars, hair, eyes and hair colours below do the same.
        const std::uint32_t last = face && face->presetNPCs ? face->presetNPCs->QSize() - 1 : 0;
        // The preset faces of the race. With an actor the choice made before stays, without one it starts at the first.
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
            RaceMenuSlider(kTabBody, kHeadPreset, 0.0f, static_cast<float>(last), headPreset, 1.0f, sRSMHeadPresets_20ade60.data.s, g_changeHeadPresetName197ef88, 0, id++, 0, false));
        headPresetSlider = Sliders().QSize() - 1;
        // NOTE: original works the value of headPreset out a second time here.
        Sliders()[headPresetSlider].currentValue = a_npc ? current : 0.0f;
        // The tone of the skin.
        GetTintValues(npc, TintMask::kSkinTone, &value, &color);
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
            RaceMenuSlider(kTabBody, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kSkinTone) - 1), color, 1.0f, sRSMSkinColor_20ae1c0.data.s, g_changeTintingMaskName197efb8, TintMask::kSkinTone, id++, 0, false));
        // The weight of the body, which the actor keeps from 0 to 100.
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
            RaceMenuSlider(kTabBody, kWeight, 0.0f, 1.0f, npc->weight * 0.01f, 0.1f, sRSMWeight_20ade30.data.s, g_changeWeightName197ef28, 0, id++, 0, false));
        // The detail texture of the face: the actor's own, else the default of the race; -1 when there is none.
        float lastDetail = -1.0f;
        if (const std::uint32_t details = race->GetNumFaceDetails(sex)) {
            lastDetail = static_cast<float>(details - 1);
        }
        float detail = -1.0f;
        if (lastDetail >= 0.0f) {
            if (npc->GetFaceDetail()) {
                detail = static_cast<float>(race->GetFaceDetailIndex(sex, npc->GetFaceDetail()));
            } else if (race->GetDefaultFaceDetail(sex)) {
                detail = static_cast<float>(race->GetFaceDetailIndex(sex, race->GetDefaultFaceDetail(sex)));
            }
        }
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
            RaceMenuSlider(kTabHead, kFaceDetails, 0.0f, lastDetail, detail, 1.0f, sRSMComplexion_20af168.data.s, g_changeFaceDetailsName197ef38, 0, id++, 0, false));
        // Dirt on the face and its colour: two sliders, each knows the place of the other.
        {
            const float maxColor = MaxPlayerColor(TintMask::kDirt);
            GetTintValues(npc, TintMask::kDirt, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHead, kMask, -1.0f, static_cast<float>(g_player3230778->GetNumTints(TintMask::kDirt) - 1), value, 1.0f, sRSMDirt_20af198.data.s, g_changeMaskName197efd0, TintMask::kDirt, id++, Sliders().QSize() + 1, false));
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHead, kMaskColor, 1.0f, maxColor, color, 1.0f, sRSMDirtColor_20af1b0.data.s, g_changeMaskColorName197efe0, TintMask::kDirt, id++, Sliders().QSize() - 1, false));
        }
        // The scars that the race offers.
        {
            const std::uint32_t selected = FindPart(BGSHeadPart::kScar, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHead, kHeadPart, 0.0f, static_cast<float>(headParts[BGSHeadPart::kScar].QSize() - 1), static_cast<float>(selected), 1.0f, sRSMScars_20adf68.data.s, g_changeHeadPartName197ee40, BGSHeadPart::kScar, id++, 0, false));
        }
        // War paint and its colour, a pair like the dirt.
        {
            const float maxColor = MaxPlayerColor(TintMask::kWarPaint);
            GetTintValues(npc, TintMask::kWarPaint, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHead, kMask, -1.0f, static_cast<float>(g_player3230778->GetNumTints(TintMask::kWarPaint) - 1), value, 1.0f, sRSMPaint_20adf80.data.s, g_changeMaskName197efd0, TintMask::kWarPaint, id++, Sliders().QSize() + 1, false));
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHead, kMaskColor, 1.0f, maxColor, color, 1.0f, sRSMPaintColor_20af150.data.s, g_changeMaskColorName197efe0, TintMask::kWarPaint, id++, Sliders().QSize() - 1, false));
        }
        // The hair styles.
        {
            const std::uint32_t selected = FindPart(BGSHeadPart::kHair, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHair, kHeadPart, 0.0f, static_cast<float>(headParts[BGSHeadPart::kHair].QSize() - 1), static_cast<float>(selected), 1.0f, sRSMHairPresets_20adf08.data.s, g_changeHeadPartName197ee40, BGSHeadPart::kHair, id++, 0, false));
        }
        // Facial hair, when there is more than one to choose from.
        {
            const float count = static_cast<float>(headParts[BGSHeadPart::kFacialHair].QSize());
            if (count > 1.0f) {
                const std::uint32_t selected = FindPart(BGSHeadPart::kFacialHair, parts);
                sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                    RaceMenuSlider(kTabHair, kHeadPart, 0.0f, count - 1.0f, static_cast<float>(selected), 1.0f, sRSMFacialHairPresets_20adf38.data.s, g_changeHeadPartName197ee40, BGSHeadPart::kFacialHair, id++, 0, false));
            }
        }
        // The place of the actor's hair colour among those of the race; the first when it is not there.
        // NOTE: original goes on with the search after a match at the first place, because zero also means "not found yet".
        float hair = 0.0f;
        const BGSColorForm* hairColor = npc->GetHairColor();
        if (BSTArray<BGSColorForm*, BSTArrayHeapAllocator>* colors = race->GetHairColors(sex)) {
            for (std::uint32_t i = 0; hair == 0.0f && i < colors->QSize(); ++i) {
                if ((*colors)[i] == hairColor) {
                    hair = static_cast<float>(i);
                }
            }
        }
        if (race->GetHairColors(sex)) {
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabHair, kHairColorPreset, 0.0f, static_cast<float>(race->GetHairColors(sex)->QSize() - 1), hair, 1.0f, sRSMHairColorPresets_20adf20.data.s, g_changeHairColorPresetName197efa0, 0, id++, 0, false));
        }
        // The shape of the eyes, one of the race's presets.
        {
            const std::uint32_t preset = npc->GetFacePart(TESNPC::FaceData::Parts::kEyes);
            const float chosen = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kPreset, 0.0f, static_cast<float>(race->CountPresets(sex, TESNPC::FaceData::Parts::kEyes) - 1), chosen, 1.0f, sRSMEyeTypes_20adea8.data.s, g_changePresetName197ef78, TESNPC::FaceData::Parts::kEyes, id++, 0, false));
        }
        // The colour of the eyes, which is a head part.
        {
            const std::uint32_t selected = FindPart(BGSHeadPart::kEyes, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kHeadPart, 0.0f, static_cast<float>(headParts[BGSHeadPart::kEyes].QSize() - 1), static_cast<float>(selected), 1.0f, sRSMEyeColor_20adec0.data.s, g_changeHeadPartName197ee40, BGSHeadPart::kEyes, id++, 0, false));
        }
        // How high the eyes stand.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kEyes_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMEyeHeight_20ae058.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kEyes_UpDown, id++, 0, true));
        }
        // How far the eyes stand apart.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kEyes_InOut);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMEyeWidth_20ae040.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kEyes_InOut, id++, 0, true));
        }
        // How deep the eyes lie.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kEyes_ForwardBack);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMEyeDepth_20ae130.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kEyes_ForwardBack, id++, 0, true));
        }
        // The colour of the eyeliner.
        {
            GetTintValues(npc, TintMask::kEyeliner, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kEyeliner) - 1), color, 1.0f, sRSMEyelinerColor_20ae178.data.s, g_changeTintingMaskName197efb8, TintMask::kEyeliner, id++, 0, false));
        }
        // The colour above the eyes.
        {
            GetTintValues(npc, TintMask::kUpperEyeSocket, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kUpperEyeSocket) - 1), color, 1.0f, sRSMEyeSocketUpperColor_20ae190.data.s, g_changeTintingMaskName197efb8, TintMask::kUpperEyeSocket, id++, 0, false));
        }
        // The colour below the eyes.
        {
            GetTintValues(npc, TintMask::kLowerEyeSocket, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabEyes, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kLowerEyeSocket) - 1), color, 1.0f, sRSMEyeSocketLowerColor_20ae1a8.data.s, g_changeTintingMaskName197efb8, TintMask::kLowerEyeSocket, id++, 0, false));
        }
        // The eyebrows, when there is more than one kind.
        {
            const float count = static_cast<float>(headParts[BGSHeadPart::kEyebrows].QSize());
            if (count > 1.0f) {
                const std::uint32_t selected = FindPart(BGSHeadPart::kEyebrows, parts);
                sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                    RaceMenuSlider(kTabBrow, kHeadPart, 0.0f, count - 1.0f, static_cast<float>(selected), 1.0f, sRSMBrowTypes_20aded8.data.s, g_changeHeadPartName197ee40, BGSHeadPart::kEyebrows, id++, 0, false));
            }
        }
        // How high the brows stand.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kBrows_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabBrow, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMBrowHeight_20ae070.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kBrows_UpDown, id++, 0, true));
        }
        // How far the brows stand apart.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kBrows_InOut);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabBrow, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMBrowWidth_20ae088.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kBrows_InOut, id++, 0, true));
        }
        // How far the brows stand out.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kBrows_ForwardBack);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabBrow, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMBrowForward_20ae0a0.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kBrows_ForwardBack, id++, 0, true));
        }
        // The shape of the nose, one of the race's presets.
        {
            const std::uint32_t preset = npc->GetFacePart(TESNPC::FaceData::Parts::kNose);
            const float chosen = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kPreset, 0.0f, static_cast<float>(race->CountPresets(sex, TESNPC::FaceData::Parts::kNose) - 1), chosen, 1.0f, sRSMNoseTypes_20ade90.data.s, g_changePresetName197ef78, TESNPC::FaceData::Parts::kNose, id++, 0, false));
        }
        // How high the nose stands.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kNose_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMNoseHeight_20adfb0.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kNose_UpDown, id++, 0, true));
        }
        // How long the nose is.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kNose_LongShort);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMNoseLength_20adf98.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kNose_LongShort, id++, 0, true));
        }
        // How wide the jaw is.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kJaw_NarrowWide);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMJawWidth_20adfc8.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kJaw_NarrowWide, id++, 0, true));
        }
        // How high the jaw stands.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kJaw_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMJawHeight_20adfe0.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kJaw_UpDown, id++, 0, true));
        }
        // How far the jaw stands out.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kJaw_ForwardBack);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMJawForward_20adff8.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kJaw_ForwardBack, id++, 0, true));
        }
        // How high the cheekbones stand.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kCheeks_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMCheekboneHeight_20ae010.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kCheeks_UpDown, id++, 0, true));
        }
        // How wide the cheekbones are.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kCheeks_ForwardBack);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMCheekboneWidth_20ae028.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kCheeks_ForwardBack, id++, 0, true));
        }
        // The colour of the cheeks.
        {
            GetTintValues(npc, TintMask::kCheeks, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kCheeks) - 1), color, 1.0f, sRSMCheekColor_20ae160.data.s, g_changeTintingMaskName197efb8, TintMask::kCheeks, id++, 0, false));
        }
        // The colour of the lines beside the mouth.
        {
            GetTintValues(npc, TintMask::kFrownLines, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kFrownLines) - 1), color, 1.0f, sRSMLaughLines_20af1c8.data.s, g_changeTintingMaskName197efb8, TintMask::kFrownLines, id++, 0, false));
        }
        // The colour of the lower cheeks.
        {
            GetTintValues(npc, TintMask::kLowerCheeks, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kLowerCheeks) - 1), color, 1.0f, sRSMCheekColorLower_20af1e0.data.s, g_changeTintingMaskName197efb8, TintMask::kLowerCheeks, id++, 0, false));
        }
        // The colour of the nose.
        {
            GetTintValues(npc, TintMask::kNose, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kNose) - 1), color, 1.0f, sRSMNoseColor_20af1f8.data.s, g_changeTintingMaskName197efb8, TintMask::kNose, id++, 0, false));
        }
        // The colour of the chin.
        {
            GetTintValues(npc, TintMask::kChin, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kChin) - 1), color, 1.0f, sRSMChinColor_20af210.data.s, g_changeTintingMaskName197efb8, TintMask::kChin, id++, 0, false));
        }
        // The colour of the neck.
        {
            GetTintValues(npc, TintMask::kNeck, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kNeck) - 1), color, 1.0f, sRSMNeckColor_20af228.data.s, g_changeTintingMaskName197efb8, TintMask::kNeck, id++, 0, false));
        }
        // The colour of the forehead.
        {
            GetTintValues(npc, TintMask::kForehead, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabFace, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kForehead) - 1), color, 1.0f, sRSMForeheadColor_20af240.data.s, g_changeTintingMaskName197efb8, TintMask::kForehead, id++, 0, false));
        }
        // The shape of the mouth, one of the race's presets.
        {
            const std::uint32_t preset = npc->GetFacePart(TESNPC::FaceData::Parts::kMouth);
            const float chosen = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kPreset, 0.0f, static_cast<float>(race->CountPresets(sex, TESNPC::FaceData::Parts::kMouth) - 1), chosen, 1.0f, sRSMMouthTypes_20adef0.data.s, g_changePresetName197ef78, TESNPC::FaceData::Parts::kMouth, id++, 0, false));
        }
        // How high the mouth stands.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kLips_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMMouthHeight_20ae0b8.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kLips_UpDown, id++, 0, true));
        }
        // How far the mouth stands out.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kLips_InOut);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMMouthForward_20ae0d0.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kLips_InOut, id++, 0, true));
        }
        // How wide the chin is.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kChin_NarrowWide);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMChinWidth_20ae0e8.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kChin_NarrowWide, id++, 0, true));
        }
        // How long the chin is.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kChin_UpDown);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMChinLength_20ae100.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kChin_UpDown, id++, 0, true));
        }
        // How far the chin stands out.
        {
            const float morph = npc->GetMorph(TESNPC::FaceData::Morphs::kChin_UnderbiteOverbite);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kDoubleMorph, -1.0f, 1.0f, morph, 0.1f, sRSMChinForward_20ae118.data.s, g_changeDoubleMorphName197ef60, TESNPC::FaceData::Morphs::kChin_UnderbiteOverbite, id++, 0, true));
        }
        // The colour of the lips.
        {
            GetTintValues(npc, TintMask::kLips, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(
                RaceMenuSlider(kTabMouth, kTintingMask, 0.0f, static_cast<float>(race->CountTints(sex, TintMask::kLips) - 1), color, 1.0f, sRSMLipColor_20ae148.data.s, g_changeTintingMaskName197efb8, TintMask::kLips, id++, 0, false));
        }
    }
    // Every slider goes to the movie with eight values; then its value is applied to the player.
    const std::uint32_t total = Sliders().QSize();
    for (std::uint32_t i = 0; i < total; ++i) {
        const float value = !a_npc && Current().loaded ? Sliders()[i].currentValue : Sliders()[i].value;
        args.Add(Sliders()[i].name);
        args.Add(static_cast<double>(Sliders()[i].filterFlag));
        args.Add(Sliders()[i].callback);
        args.Add(Sliders()[i].min);
        args.Add(Sliders()[i].max);
        args.Add(value);
        args.Add(Sliders()[i].interval);
        args.Add(static_cast<double>(Sliders()[i].id));
        switch (Sliders()[i].type) {
        case kHeadPart:
        {
            // The call hands back the part chosen before and the one chosen now; neither is needed here.
            BGSHeadPart* oldPart;
            BGSHeadPart* newPart;
            ApplyHeadPartVariant(static_cast<std::uint32_t>(value), i, &oldPart, &newPart);
            break;
        }
        case kTintingMask:
            sub_1408B4580(static_cast<std::uint32_t>(value), i);
            break;
        case kMorph:
            Function96c470(value, i);
            break;
        case kDoubleMorph:
            Function96c5e0(value, i);
            break;
        case kPreset:
            sub_1408B4A70(static_cast<std::uint32_t>(value), i);
            break;
        case kHairColorPreset:
            Function96ca90(static_cast<std::uint32_t>(value), i);
            break;
        case kWeight:
        {
            TESNPC* base = g_player3230778->GetActorBase();
            base->weight = value * 100.0f;
            const float weight = npc->weight;
            Sliders()[i].currentValue = weight * 0.01f;
            break;
        }
        case kMask:
            DoubleMorphCallback(value, i);
            break;
        case kMaskColor:
            Function96cdc0(static_cast<std::uint32_t>(value), i);
            break;
        case kFaceDetails:
            SelectPreset(value, i);
            break;
        }
    }
    // The skin takes the colour of its tone, and the movie shows the list.
    NiColor skin;
    g_player3230778->GetActorBase()->Function3bfe40(&skin, g_player3230778->GetTintMask(TintMask::kSkinTone, 0), true, false);
    g_player3230778->Function43d430(&skin);
    Function96be70();
    Current().loaded = true;
    if (g_flag3258470) {
        Current().unk21 = true;
    }
    FxDelegate::Invoke(uiMovie.get(), g_setOptionSlidersName197f0b8, args);
}

// Finds what two sliders of a kind show: which mask of the kind the actor wears, counted from 0, and the place of its colour in the list of that mask; -1 and 0 when none fits.
// The player is asked for its masks, another actor for its tint layers; who has none has the default colour.
void RaceSexMenu::GetTintValues(TESNPC* a_npc, std::uint32_t a_type, float* a_value, float* a_color)
{
    *a_value = -1.0f;
    *a_color = 0.0f;
    bool found = false;
    TESRace* race = g_player3230778->race;
    TintAsset* asset = race->sub_14036C5A0(g_player3230778->Function675bc0(), a_type, 0);
    std::uint32_t number = 1;
    while (!found && asset) {
        std::uint32_t color;
        float value;
        // NOTE: original reads the player's race again here and at the end of the loop.
        race = g_player3230778->race;
        const std::uint32_t index = race->GetTintAssetIndex(g_player3230778->Function675bc0(), asset);
        if (a_npc == g_player3230778->GetActorBase()) {
            TintMask* mask = (*g_player3230778->tintLists.Function73f650())[index];
            color = mask->color;
            value = mask->alpha;
        } else if (TESNPC::Layer* layer = a_npc->Function3c86b0(asset->texture.index)) {
            color = layer->tintColor;
            value = layer->interpolationValue * 0.01f;
        } else {
            color = asset->GetDefaultColor();
            value = asset->GetDefaultValue();
        }
        // NOTE: original starts with the second colour, so a mask in its first colour counts as not worn.
        for (std::uint32_t i = 1; !found && i < asset->presets.colors.QSize(); ++i) {
            if (asset->presets.colors[i]->color == color && asset->presets.defaultValues[i] == value) {
                found = true;
                *a_value = static_cast<float>(number) - 1.0f;
                *a_color = static_cast<float>(i);
            }
        }
        race = g_player3230778->race;
        asset = race->sub_14036C5A0(g_player3230778->Function675bc0(), a_type, number);
        ++number;
    }
}
