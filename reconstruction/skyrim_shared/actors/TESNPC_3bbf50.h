// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; sibling sources through the included array header; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESRaceForm, BGSOverridePackCollection: STANDIN EXE_RTTI; partial views
// race, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, TESRace, MenuOpenCloseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_6ad970.h
// TESNPC::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// CreatureSounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// HeadRelatedData, hairColor, faceDetails, FaceData, morphs, parts, Layer, tintColor, tintIndex, preset, interpolationValue, headRelatedData, creatureSounds, relationships, faceData, tintLayers, bodyTintColor, Color, red, green, blue, alpha, NiColor, TintMask, CreatureSounds::unk00, BGSColorForm, BGSRelationship, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_e_o2.cpp:572 resembles TESNPC::ClearData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// FlagBit, kIsChargenFacePreset, kUsesTemplate: GUESS(low); bit numbers, named after the masks in ACTOR_BASE_DATA of the community header
// g_bUseFaceGenPreprocessedHeads: OBSERVED; as in the merged TESNPC_3c3b70.h
// CreatureSoundEntry, DeleteElements, deleteElement, a_array, a_element, TestFlagBit, a_flags, a_bit, DeleteTintLayers, Function3c14a0, Function3c5850, Function3c8ac0, g_defaultFaceData209c9d0, TESNPC::unk190, TESNPC::unk1D0, TESNPC::unk208, TESNPC::unk240, Function3bfe40, a_color, a_mask, a_update: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_24ebc0.h"
#include "skyrim_shared/forms/TESActorBase.h"

class BGSColorForm;
class BGSListForm;
class BGSRelationship;
class BGSTextureSet;
class MenuOpenCloseEvent;
class NiColor;
class TESRace;
class TintMask;
struct CreatureSoundEntry;

// Deletes what the elements of an array point at and empties the array.
template <class T>
void DeleteElements(BSTArray<T*>& a_array)
{
    auto deleteElement = [](T*& a_element) {
        delete a_element;
        return BSContainer::ForEachResult::kContinue;
    };
    a_array.ForEach(deleteElement);
    a_array.Clear(true);
}

// A colour in bytes.
struct Color
{
    std::uint8_t red;    // 00
    std::uint8_t green;  // 01
    std::uint8_t blue;   // 02
    std::uint8_t alpha;  // 03
};
static_assert(sizeof(Color) == 0x4, "Color size");

// The sounds of a creature, one list for each of the eight sound types, as in the merged CreatureSounds_3af760.h.
class CreatureSounds
{
public:
    ~CreatureSounds();  // callee at 0x3aee80

    BSTArray<CreatureSoundEntry*>* unk00[0x8];  // 00
};
static_assert(sizeof(CreatureSounds) == 0x40, "CreatureSounds size");

// The race of a form. Partial view: its own slots are left out.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// The packages that take over in special situations. Partial view: its own slots are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// The base object of a person or a creature. Partial view: most of its slots are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    enum FlagBit : std::uint32_t
    {
        kIsChargenFacePreset = 2,
        kUsesTemplate = 8,
    };

    struct HeadRelatedData
    {
        BGSColorForm*  hairColor;    // 00
        BGSTextureSet* faceDetails;  // 08
    };
    static_assert(sizeof(HeadRelatedData) == 0x10, "HeadRelatedData size");

    struct FaceData
    {
        float        morphs[19];  // 00
        std::int32_t parts[4];    // 4C
    };
    static_assert(sizeof(FaceData) == 0x5C, "FaceData size");

    // A tint that was chosen for this character.
    struct Layer
    {
        std::uint32_t tintColor;           // 00
        std::uint16_t tintIndex;           // 04
        std::uint16_t preset;              // 06
        std::uint16_t interpolationValue;  // 08
    };
    static_assert(sizeof(Layer) == 0xC, "Layer size");

    void ClearData() override;  // 05; compared: 0x3bbf50

    void Function3c14a0();  // callee at 0x3c14a0
    void Function3c5850();  // callee at 0x3c5850

    // Frees the tint layers of a character that takes its face from a ready-made file.
    void Function3c8ac0();  // compared: 0x3c8ac0

    // Gives the colour of the body, after an update from a tint on request.
    void Function3bfe40(NiColor& a_color, const TintMask* a_mask, bool a_update);  // compared: 0x3bfe40

    // Tells whether the flag with a bit number is set.
    static bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) != 0; }

    // Deletes every tint layer and the array itself.
    void DeleteTintLayers()
    {
        if (tintLayers) {
            DeleteElements(*tintLayers);
        }
        delete tintLayers;
        tintLayers = nullptr;
    }

    std::uint64_t               unk190[0x7];      // 190
    HeadRelatedData*            headRelatedData;  // 1C8
    std::uint64_t               unk1D0[0x6];      // 1D0
    CreatureSounds*             creatureSounds;   // 200
    std::uint64_t               unk208[0x7];      // 208
    std::uint8_t                unk240[0x6];      // 240
    Color                       bodyTintColor;    // 246
    BSTArray<BGSRelationship*>* relationships;    // 250
    FaceData*                   faceData;         // 258
    BSTArray<Layer*>*           tintLayers;       // 260
};
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "headRelatedData offset");
static_assert(offsetof(TESNPC, creatureSounds) == 0x200, "creatureSounds offset");
static_assert(offsetof(TESNPC, bodyTintColor) == 0x246, "bodyTintColor offset");
static_assert(offsetof(TESNPC, relationships) == 0x250, "relationships offset");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

// The face data every NPC without its own points at.
extern TESNPC::FaceData g_defaultFaceData209c9d0;  // rva: 0x209c9d0
// The setting that allows heads to come from ready-made files.
extern Setting g_bUseFaceGenPreprocessedHeads;  // rva: 0x20b06b0
