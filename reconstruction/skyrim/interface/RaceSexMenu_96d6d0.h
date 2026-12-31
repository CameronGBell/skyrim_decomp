// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included headers bscore/BSTArray_973210.h, bscore/OwningArray5b6ed0.h, bsmain/Setting_86b5d0.h and skyrim/interface/IMenu_945050.h: sibling game-code names and bodies, 2013 map names, type information of the image)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: from the pinned image listing; adapted from merged units, all in the header: the tint lookup of TESRace at 0x973930 (unmapped/support/TESRace_973930.cpp, CC0-1.0, here with the community member names), RaceMenuArray::Iterator (BSTArrayIterator in bscore/BSTArray_ce0a20.h, here compared by value like the iterator in bscore/BSTArray_301750.h), RaceMenuArray::Clear (the destructor in bscore/OwningArray5b6ed0.h) and DestructItems (0x905220 in bsscaleform/FreeFunction_905220.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:874 resembles Iterator::operator* (CC0-1.0, not opened while drafting; short helper, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b19c80.cpp:163 resembles Iterator::operator++ (CC0-1.0, not opened while drafting; short helper, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_b_f4_mbstarray.cpp:446 resembles TESRace::GetHairColors (CC0-1.0, not opened while drafting; short helper, nothing adapted)
// RaceSexMenu: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because none of the merged partial views (skyrim/interface/RaceSexMenu_968c50.h, RaceSexMenu_96af50.h, RaceSexMenu_96b7d0.h, RaceSexMenu_9718d0.h, RaceSexMenu_972e08.h, unmapped/support/RaceSexMenu_96c230.h, RaceSexMenu_96c340.h, RaceSexMenu_96c830.h, RaceSexMenu_96cbd0.h, RaceSexMenu_96cf10.h, RaceSexMenu_972f20.h) has arrays of head parts and sliders that can be filled: RaceSexMenu_96c230.h has them as plain structures, RaceSexMenu_9718d0.h as arrays of void pointers; offsets as there
// LoadSliders, ApplyHeadPartVariant, sub_1408B4580, sub_1408B4A70, DoubleMorphCallback, sub_14036C5A0, sliderData, RaceComponent, race: CRASHLOGGER_PDB(59818@2026.10.24)
// headParts: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the menu's lists in the first, those of the actor and of the data handler in the second
// sliders, raceIndex, sexIndex, SelectPreset: GUESS(low); the names of the merged views of RaceSexMenu named above
// RaceMenuSlider, min, max, interval, filterFlag, name, callback, id, currentValue: from bscore/BSTArray_973210.h, labelled there
// OwningArray5b6ed0, FreeStorage: from bscore/OwningArray5b6ed0.h, labelled there
// Setting, data, s: from bsmain/Setting_86b5d0.h, labelled there
// DestructItems, FxDelegate, FxResponseArgsList, IMenu, uiMovie, Invoke, Add, get: from skyrim/interface/IMenu_945050.h, labelled there
// TESRace, FaceRelatedData, TESNPC, BGSHeadPart, PlayerCharacter, TESDataHandler, NiColor, BGSColorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of these classes use arrays of their own, which do not go with the array of bscore/BSTArray_ce0a20.h
// faceRelatedData, numFlagsSet, tintMasks, faceDetailsTextureSets, defaultFaceDetailsTextureSet, presetNPCs, availableHairColors, defaultHairColor, TintAsset, TintLayer, Presets, index, skinTone, presetDefault, colors, defaultValues, indices, texture, presets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTextureSet, TESTexture, color, TintMask, alpha, type, HeadRelatedData, hairColor, faceDetails, Layer, tintColor, tintIndex, preset, interpolationValue, headRelatedData, weight, numHeadParts, flags, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// overlayTintMasks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of PlayerCharacter there, of the lists that it holds here
// HasOverlays, GetBaseOverlays, GetNumBaseOverlays, GetActorBase, GetNumTints, GetTintMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type, kFrekles, kLips, kCheeks, kEyeliner, kUpperEyeSocket, kLowerEyeSocket, kSkinTone, kWarPaint, kFrownLines, kLowerCheeks, kNose, kChin, kNeck, kForehead, kDirt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the kinds of TintMask
// HeadPartType, kMisc, kFace, kEyes, kHair, kFacialHair, kScar, kEyebrows, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMaleBit, kFemaleBit: GUESS(low); the place of the flag of each sex in the flags of a part
// FaceData, Morphs, Parts, kNose_LongShort, kNose_UpDown, kJaw_UpDown, kJaw_NarrowWide, kJaw_ForwardBack, kCheeks_UpDown, kCheeks_ForwardBack, kEyes_UpDown, kEyes_InOut, kBrows_UpDown, kBrows_InOut, kBrows_ForwardBack, kLips_UpDown, kLips_InOut, kChin_NarrowWide, kChin_UpDown, kChin_UnderbiteOverbite, kEyes_ForwardBack, kUnknown, kMouth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsFemale, sub: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetFaceMorph, GetFacePart, Function3909e0, Function43d430, Function3c86b0, Function675bc0, Function73f650, Function75cdb0, Function75cae0, g_player3230778, g_dataHandler219ded8: GUESS(low); the names that merged headers use for them
// sRSMBrowForward_20ae0a0, sRSMBrowHeight_20ae070, sRSMBrowTypes_20aded8, sRSMBrowWidth_20ae088, sRSMCheekColorLower_20af1e0, sRSMCheekColor_20ae160, sRSMCheekboneHeight_20ae010, sRSMCheekboneWidth_20ae028, sRSMChinColor_20af210, sRSMChinForward_20ae118, sRSMChinLength_20ae100, sRSMChinWidth_20ae0e8, sRSMComplexion_20af168, sRSMDirtColor_20af1b0, sRSMDirt_20af198, sRSMEyeColor_20adec0: GUESS(low); named after the text of the setting's name
// sRSMEyeDepth_20ae130, sRSMEyeHeight_20ae058, sRSMEyeSocketLowerColor_20ae1a8, sRSMEyeSocketUpperColor_20ae190, sRSMEyeTypes_20adea8, sRSMEyeWidth_20ae040, sRSMEyelinerColor_20ae178, sRSMFacialHairPresets_20adf38, sRSMForeheadColor_20af240, sRSMHairColorPresets_20adf20, sRSMHairPresets_20adf08, sRSMHeadPresets_20ade60, sRSMJawForward_20adff8, sRSMJawHeight_20adfe0, sRSMJawWidth_20adfc8, sRSMLaughLines_20af1c8: GUESS(low); named after the text of the setting's name
// sRSMLipColor_20ae148, sRSMMouthForward_20ae0d0, sRSMMouthHeight_20ae0b8, sRSMMouthTypes_20adef0, sRSMNeckColor_20af228, sRSMNoseColor_20af1f8, sRSMNoseHeight_20adfb0, sRSMNoseLength_20adf98, sRSMNoseTypes_20ade90, sRSMPaintColor_20af150, sRSMPaint_20adf80, sRSMScars_20adf68, sRSMSex_20ade18, sRSMSkinColor_20ae1c0, sRSMWeight_20ade30: GUESS(low); named after the text of the setting's name
// g_changeDoubleMorphName197ef60, g_changeFaceDetailsName197ef38, g_changeHairColorPresetName197efa0, g_changeHeadPartName197ee40, g_changeHeadPresetName197ef88, g_changeMaskColorName197efe0, g_changeMaskName197efd0, g_changePresetName197ef78, g_changeSexName197ef18, g_changeTintingMaskName197efb8, g_changeWeightName197ef28, g_setOptionSlidersName197f0b8: GUESS(low); named after the texts, which stay in the image
// SliderType, kHeadPart, kMorph, kDoubleMorph, kPreset, kTintingMask, kHairColorPreset, kWeight, kHeadPreset, kMask, kMaskColor, kFaceDetails: GUESS(low); named after the callbacks of the movie that the sliders call
// SliderTab, kTabBody, kTabHead, kTabFace, kTabEyes, kTabBrow, kTabMouth, kTabHair: GUESS(low); named after the sliders that have the bit
// Function3bfe40, Function96c470, Function96c5e0, Function96ca90, Function96cdc0, Function96be70, GetTintValues, SortHeadParts, g_flag3258470, loaded, unk21, headPresetSlider, tintLists, TintMaskLists, FlagBit: GUESS(low)
// RaceMenuArray, HeadPartArray, ScrapHeadParts, RaceMenuSliders, HeadPartOrder, HeadPartCollector, Iterator, pItem, Begin, End, PositionOf, position, Clear, HasPartOfType, IsForSex, FindPart, MaxPlayerColor, Current, Sliders: GUESS(low)
// value, GetDefaultColor, GetDefaultValue, CountTints, CountPresets, GetTintAssetIndex, GetHairColors, GetNumFaceDetails, GetDefaultHairColor, GetDefaultFaceDetail, GetFaceDetailIndex, GetMorph, GetHairColor, GetFaceDetail, npcRace, matchCount, result, face, assets, asset, sex, parts: GUESS(low)
// a_asset, a_color, a_count, a_detail, a_first, a_high, a_index, a_item, a_items, a_kind, a_left, a_low, a_mask, a_menu, a_new, a_npc, a_old, a_order, a_other, a_part, a_parts, a_race, a_reset, a_right, a_second, a_sex, a_slider, a_tint, a_type, a_value, i, it, T, A, unk00, unk000, unk03, unk030, unk04, unk08, unk0E8, unk160, unk170, unk190, unk1D0, unk200: GUESS(low)
// BSFaceGenNiNode, GetFaceNodeSkinned, TESNPC::SetHairColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Slot00 to PlayerCharacter::Slot60, SetFaceMorph, GetFaceParameter, Function43d460, NiColor::NiColor, a_packed, a_color: GUESS(low); the names of the merged units of these functions
#pragma once
#include <cfloat>
#include <cstddef>
#include <cstdint>
#include "bscore/BSTArray_973210.h"
#include "bscore/OwningArray5b6ed0.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim/interface/IMenu_945050.h"

class BGSHeadPart;
class BSFaceGenNiNode;
class BGSTextureSet;
class TESNPC;
class TESRace;
class TESTexture;

// The body of the template that IMenu_945050.h declares: the destructor of its GArrayDataBase calls it for the values that
// were handed to the movie. The last value goes first.
// NOTE: for script values this is 0x905220, which bsscaleform/FreeFunction_905220.cpp compares; it is repeated here because
// IMenu_945050.h has no body for it.
template <class T>
inline void DestructItems(T* a_items, std::size_t a_count)
{
    a_items += a_count - 1;
    for (std::size_t i = 0; i < a_count; ++i) {
        (a_items--)->~T();
    }
}

// The array of the menu: gives its storage back when it is destroyed or cleared, and can tell the place of an element.
template <class T, class A = BSTArrayHeapAllocator>
class RaceMenuArray : public OwningArray5b6ed0<T, A>
{
public:
    // A place in the array. Unlike the iterator of the base it is compared by value.
    class Iterator
    {
    public:
        // Points at one element.
        explicit Iterator(T* a_item) : pItem(a_item) {}
        // A copy points at the same element.
        Iterator(const Iterator& a_other) : pItem(a_other.pItem) {}
        // Nothing to give back; written out like the iterator's destructor in bscore/BSTArray_301750.h.
        ~Iterator() {}
        // The element itself.
        T& operator*() const { return *pItem; }
        // Goes on to the next element.
        Iterator& operator++()
        {
            ++pItem;
            return *this;
        }
        // Whether the two places differ.
        bool operator!=(Iterator a_other) const { return pItem != a_other.pItem; }

        T* pItem;
    };

    // An array that is only read keeps the iterator of the base.
    using BSTArray<T, A>::Begin;
    using BSTArray<T, A>::End;
    // The first element; null when the array is empty.
    Iterator Begin() { return Iterator(this->QSize() == 0 ? nullptr : this->QItems()); }
    // The place behind the last element; null when the array is empty.
    Iterator End() { return Iterator(this->QSize() == 0 ? nullptr : this->QItems() + this->QSize()); }
    // The place of a_item, or the number of elements when it is not in the array.
    std::uint32_t PositionOf(const T& a_item)
    {
        std::uint32_t position = 0;
        for (auto it = Begin(), end = End(); it != end; ++it) {
            if (*it == a_item) {
                break;
            }
            ++position;
        }
        return position;
    }
    // Destroys the elements and gives the storage back.
    void Clear()
    {
        if (this->QItems()) {
            this->DestructItems(0, this->QSize());
            FreeStorage(*this);
            this->iSize = 0;
        }
    }
};

using HeadPartArray = RaceMenuArray<BGSHeadPart*>;
using ScrapHeadParts = RaceMenuArray<BGSHeadPart*, BSScrapArrayAllocator>;
using RaceMenuSliders = BSTArray<RaceMenuSlider, BSTArrayHeapAllocator>;

struct NiColor
{
    // Starts black.
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}
    // Takes the three lowest bytes of a packed colour, red first; half of the range counts as 1.
    explicit NiColor(std::uint32_t a_packed) :
        red(static_cast<std::uint8_t>(a_packed) * (1.0f / 127.5f)),
        green(static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_packed) >> 8) * (1.0f / 127.5f)),
        blue(static_cast<std::uint8_t>(a_packed >> 16) * (1.0f / 127.5f))
    {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class BGSColorForm
{
public:
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t color;  // 30
};

struct TintAsset
{
    struct TintLayer
    {
        std::uint16_t index;          // 00
        std::uint8_t  skinTone;       // 02
        std::uint8_t  unk03;          // 03
        std::uint32_t unk04;          // 04
        std::uint8_t  unk08[0x10];    // 08
        BGSColorForm* presetDefault;  // 18
    };
    struct Presets
    {
        BSTArray<BGSColorForm*, BSTArrayHeapAllocator> colors;         // 00
        BSTArray<float, BSTArrayHeapAllocator>         defaultValues;  // 18
        BSTArray<std::uint16_t, BSTArrayHeapAllocator> indices;        // 30
    };
    // The colour that a new face starts with; all bits set when there is none.
    std::uint32_t GetDefaultColor() const { return texture.presetDefault ? texture.presetDefault->color : 0xFFFFFFFF; }
    // The strength that belongs to the default colour; 0 when there is none.
    float GetDefaultValue() const
    {
        const std::uint32_t index = presets.colors.Find(texture.presetDefault);
        return index < 0xFFFFFFFF ? presets.defaultValues.QItems()[index] : 0.0f;
    }
    TintLayer texture;  // 00
    Presets   presets;  // 20
};
static_assert(offsetof(TintAsset, presets) == 0x20, "TintAsset::presets offset");

struct TintMask
{
    // What a mask paints.
    enum Type
    {
        kFrekles = 0,
        kLips = 1,
        kCheeks = 2,
        kEyeliner = 3,
        kUpperEyeSocket = 4,
        kLowerEyeSocket = 5,
        kSkinTone = 6,
        kWarPaint = 7,
        kFrownLines = 8,
        kLowerCheeks = 9,
        kNose = 10,
        kChin = 11,
        kNeck = 12,
        kForehead = 13,
        kDirt = 14
    };

    TESTexture*   texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    std::uint32_t type;     // 10
};
static_assert(offsetof(TintMask, alpha) == 0x0C, "TintMask::alpha offset");

struct FaceRelatedData
{
    std::uint8_t            unk00[0x80];  // 00
    std::uint32_t           numFlagsSet[4];   // 80, the community name; the menu takes them for the numbers of presets
    BSTArray<TintAsset*, BSTArrayHeapAllocator>*   tintMasks;           // 90
    BSTArray<BGSTextureSet*, BSTArrayHeapAllocator>*  faceDetailsTextureSets;  // 98
    BGSTextureSet*          defaultFaceDetailsTextureSet;  // A0
    BSTArray<TESNPC*, BSTArrayHeapAllocator>*      presetNPCs;  // A8
    BSTArray<BGSColorForm*, BSTArrayHeapAllocator>*  availableHairColors;          // B0
    BGSColorForm*           defaultHairColor;    // B8
};
static_assert(offsetof(FaceRelatedData, numFlagsSet) == 0x80, "FaceRelatedData::numFlagsSet offset");
static_assert(offsetof(FaceRelatedData, tintMasks) == 0x90, "FaceRelatedData::tintMasks offset");

static_assert(offsetof(FaceRelatedData, defaultHairColor) == 0xB8, "FaceRelatedData::defaultHairColor offset");

class TESRace
{
public:
    // The a_index-th tint of a kind, counted in list order; null when there are fewer. Also a function of its own at 0x973930.
    TintAsset* sub_14036C5A0(std::int32_t a_sex, std::uint32_t a_type, std::uint32_t a_index) const
    {
        std::uint32_t matchCount = 0;
        TintAsset* result = nullptr;
        FaceRelatedData* const face = faceRelatedData[a_sex];
        if (face != nullptr) {
            BSTArray<TintAsset*, BSTArrayHeapAllocator>* const assets = face->tintMasks;
            if (assets != nullptr) {
                for (std::uint32_t i = 0; result == nullptr && i < assets->QSize(); ++i) {
                    TintAsset* const asset = (*assets)[i];
                    if (asset->texture.skinTone == a_type) {
                        if (matchCount == a_index) {
                            result = asset;
                        } else {
                            ++matchCount;
                        }
                    }
                }
            }
        }
        return result;
    }
    // How many colours the first tint of a kind offers.
    std::uint32_t CountTints(std::int32_t a_sex, std::uint32_t a_type) const
    {
        TintAsset* asset = sub_14036C5A0(a_sex, a_type, 0);
        return asset ? asset->presets.colors.QSize() : 0;
    }
    // How many presets one part of the face has.
    std::uint32_t CountPresets(std::int32_t a_sex, std::uint32_t a_kind) const
    {
        const FaceRelatedData* face = faceRelatedData[a_sex];
        return face ? face->numFlagsSet[a_kind] : 0;
    }
    // The place of a tint in the list of its sex; all bits set when it is not there.
    std::uint32_t GetTintAssetIndex(std::int32_t a_sex, TintAsset* a_asset) const
    {
        std::uint32_t index = 0xFFFFFFFF;
        if (faceRelatedData[a_sex] && faceRelatedData[a_sex]->tintMasks) {
            BSTArray<TintAsset*, BSTArrayHeapAllocator>& assets = *faceRelatedData[a_sex]->tintMasks;
            for (std::uint32_t i = 0; index == 0xFFFFFFFF && i < assets.QSize(); ++i) {
                if (assets[i] == a_asset) {
                    index = i;
                }
            }
        }
        return index;
    }
    // The hair colours that the race offers to one sex.
    BSTArray<BGSColorForm*, BSTArrayHeapAllocator>* GetHairColors(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->availableHairColors : nullptr; }
    // How many detail textures the race offers to one sex.
    std::uint32_t GetNumFaceDetails(std::int32_t a_sex) const
    {
        const FaceRelatedData* face = faceRelatedData[a_sex];
        if (!face || !face->faceDetailsTextureSets) {
            return 0;
        }
        return face->faceDetailsTextureSets->QSize();
    }
    // The hair colour that a new face starts with.
    BGSColorForm* GetDefaultHairColor(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->defaultHairColor : nullptr; }
    // The detail texture that a new face starts with.
    BGSTextureSet* GetDefaultFaceDetail(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->defaultFaceDetailsTextureSet : nullptr; }
    // The place of a detail texture among those of one sex.
    std::uint32_t GetFaceDetailIndex(std::int32_t a_sex, BGSTextureSet* a_detail) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->faceDetailsTextureSets->Find(a_detail) : 0; }
    std::uint8_t unk00[0x4A8];  // 00
    FaceRelatedData*    faceRelatedData[2];
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");

struct HeadRelatedData
{
    BGSColorForm*  hairColor;    // 00
    BGSTextureSet* faceDetails;  // 08
};

class TESNPC
{
public:
    // The numbers of the morphs and presets of a face.
    struct FaceData
    {
        struct Morphs
        {
            enum
            {
                kNose_LongShort = 0,
                kNose_UpDown = 1,
                kJaw_UpDown = 2,
                kJaw_NarrowWide = 3,
                kJaw_ForwardBack = 4,
                kCheeks_UpDown = 5,
                kCheeks_ForwardBack = 6,
                kEyes_UpDown = 7,
                kEyes_InOut = 8,
                kBrows_UpDown = 9,
                kBrows_InOut = 10,
                kBrows_ForwardBack = 11,
                kLips_UpDown = 12,
                kLips_InOut = 13,
                kChin_NarrowWide = 14,
                kChin_UpDown = 15,
                kChin_UnderbiteOverbite = 16,
                kEyes_ForwardBack = 17
            };
        };
        struct Parts
        {
            enum
            {
                kNose = 0,
                kUnknown = 1,
                kEyes = 2,
                kMouth = 3
            };
        };
    };
    struct Layer
    {
        std::uint32_t tintColor;           // 00
        std::uint16_t tintIndex;           // 04
        std::uint16_t preset;              // 06
        std::int8_t   interpolationValue;  // 08
    };
    Layer* Function3c86b0(std::uint16_t a_tint);  // callee at 0x3c86b0
    std::int32_t IsFemale();  // callee at 0x3afeb0
    bool HasOverlays();  // callee at 0x3c8c00
    BGSHeadPart** GetBaseOverlays();  // callee at 0x3c8d00
    std::uint32_t GetNumBaseOverlays();  // callee at 0x3c8d90
    float GetFaceMorph(std::int32_t a_index) const;  // callee at 0x3bf300
    void SetFaceMorph(std::int32_t a_index, float a_value);  // callee at 0x3bf230
    void SetHairColor(BGSColorForm* a_color);  // callee at 0x3bf6d0
    static const char* GetFaceParameter(std::int32_t a_index, float a_value);  // callee at 0x3bf460, the name of the morph for one direction
    std::int32_t GetFacePart(std::int32_t a_index) const;  // callee at 0x3bf400
    void Function3bfe40(NiColor* a_color, TintMask* a_mask, bool a_first, bool a_second);  // callee at 0x3bfe40

    // One morph of the face; 0 when it was never set (a guess: FLT_MAX is taken to stand for that).
    float GetMorph(std::uint32_t a_index) const
    {
        const float value = GetFaceMorph(a_index);
        return value == FLT_MAX ? 0.0f : value;
    }
    // The actor's own hair colour, else the default of the race.
    BGSColorForm* GetHairColor()
    {
        BGSColorForm* color = nullptr;
        if (headRelatedData) {
            color = headRelatedData->hairColor;
        }
        if (!color) {
            TESRace* npcRace = race;
            color = npcRace ? npcRace->GetDefaultHairColor(IsFemale()) : nullptr;
        }
        return color;
    }
    // The actor's own detail texture; null when there is none.
    BGSTextureSet* GetFaceDetail() const { return headRelatedData ? headRelatedData->faceDetails : nullptr; }
    std::uint8_t     unk000[0x158];  // 000
    TESRace*         race;             // 158
    std::uint8_t     unk160[0x68];  // 160
    HeadRelatedData* headRelatedData;  // 1C8
    std::uint8_t     unk1D0[0x2C];  // 1D0
    float            weight;           // 1FC
    std::uint8_t     unk200[0x38];  // 200
    BGSHeadPart**    headParts;        // 238
    std::uint8_t     numHeadParts;     // 240
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "TESNPC::headRelatedData offset");
static_assert(offsetof(TESNPC, weight) == 0x1FC, "TESNPC::weight offset");

static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC::numHeadParts offset");

class BGSHeadPart
{
public:
    // What a part is.
    enum HeadPartType
    {
        kMisc = 0,
        kFace = 1,
        kEyes = 2,
        kHair = 3,
        kFacialHair = 4,
        kScar = 5,
        kEyebrows = 6,
        kTotal = 7
    };
    // The places of two bits in flags: the part is for men only, for women only.
    enum FlagBit
    {
        kMaleBit = 1,
        kFemaleBit = 2
    };
    // guess: whether the lowest flag is set, that is, whether the player may choose the part.
    bool Function3909e0() const;  // callee at 0x3909e0
    // Whether the race may use the part.
    bool sub(TESRace* a_race);  // callee at 0x390a20
    std::uint8_t unk00[0x68];  // 00
    std::int8_t  flags;  // 68
    std::int32_t type;   // 6C
};
static_assert(offsetof(BGSHeadPart, flags) == 0x68, "BGSHeadPart::flags offset");

static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");

// The tint masks of the player.
struct TintMaskLists
{
    // The masks that count: the overlay's when there are any, else the own ones.
    BSTArray<TintMask*, BSTArrayHeapAllocator>* Function73f650();  // callee at 0x73f650

    BSTArray<TintMask*, BSTArrayHeapAllocator>  tintMasks;         // 00
    BSTArray<TintMask*, BSTArrayHeapAllocator>* overlayTintMasks;  // 18
};

class PlayerCharacter
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45();
    virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60();
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61

    // The sex of the actor.
    std::int32_t Function675bc0();  // callee at 0x675bc0
    TESNPC* GetActorBase();  // callee at 0x69dcd0
    void Function75cdb0(TESNPC* a_npc);  // callee at 0x75cdb0
    void Function75cae0();  // callee at 0x75cae0
    std::uint32_t GetNumTints(std::uint32_t a_type);  // callee at 0x75d060
    TintMask* GetTintMask(std::uint32_t a_type, std::uint32_t a_index);  // callee at 0x75ceb0
    void Function43d430(NiColor* a_color);  // callee at 0x43d430
    void Function43d460(NiColor* a_color);  // callee at 0x43d460, tints the hair of the player's model

    std::uint8_t unk008[0x1F0];  // 008
    TESRace*     race;          // 1F8
    std::uint8_t  unk200[0x920];  // 200
    TintMaskLists tintLists;  // B20
};
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter::race offset");

static_assert(offsetof(PlayerCharacter, tintLists) == 0xB20, "PlayerCharacter::tintLists offset");

class TESDataHandler
{
public:
    std::uint8_t  unk000[0x130];  // 000
    HeadPartArray headParts;      // 130
};
static_assert(offsetof(TESDataHandler, headParts) == 0x130, "TESDataHandler::headParts offset");

// The names under which the movie reports a moved slider, and the one that takes the list; declared only, the texts stay in the image.
extern const char g_changeHeadPartName197ee40[];
extern const char g_changeSexName197ef18[];
extern const char g_changeWeightName197ef28[];
extern const char g_changeFaceDetailsName197ef38[];
extern const char g_changeDoubleMorphName197ef60[];
extern const char g_changePresetName197ef78[];
extern const char g_changeHeadPresetName197ef88[];
extern const char g_changeHairColorPresetName197efa0[];
extern const char g_changeTintingMaskName197efb8[];
extern const char g_changeMaskName197efd0[];
extern const char g_changeMaskColorName197efe0[];
extern const char g_setOptionSlidersName197f0b8[];
// The titles of the sliders, kept as settings so that they can be translated; declared only.
extern Setting sRSMSex_20ade18;
extern Setting sRSMWeight_20ade30;
extern Setting sRSMHeadPresets_20ade60;
extern Setting sRSMNoseTypes_20ade90;
extern Setting sRSMEyeTypes_20adea8;
extern Setting sRSMEyeColor_20adec0;
extern Setting sRSMBrowTypes_20aded8;
extern Setting sRSMMouthTypes_20adef0;
extern Setting sRSMHairPresets_20adf08;
extern Setting sRSMHairColorPresets_20adf20;
extern Setting sRSMFacialHairPresets_20adf38;
extern Setting sRSMScars_20adf68;
extern Setting sRSMPaint_20adf80;
extern Setting sRSMNoseLength_20adf98;
extern Setting sRSMNoseHeight_20adfb0;
extern Setting sRSMJawWidth_20adfc8;
extern Setting sRSMJawHeight_20adfe0;
extern Setting sRSMJawForward_20adff8;
extern Setting sRSMCheekboneHeight_20ae010;
extern Setting sRSMCheekboneWidth_20ae028;
extern Setting sRSMEyeWidth_20ae040;
extern Setting sRSMEyeHeight_20ae058;
extern Setting sRSMBrowHeight_20ae070;
extern Setting sRSMBrowWidth_20ae088;
extern Setting sRSMBrowForward_20ae0a0;
extern Setting sRSMMouthHeight_20ae0b8;
extern Setting sRSMMouthForward_20ae0d0;
extern Setting sRSMChinWidth_20ae0e8;
extern Setting sRSMChinLength_20ae100;
extern Setting sRSMChinForward_20ae118;
extern Setting sRSMEyeDepth_20ae130;
extern Setting sRSMLipColor_20ae148;
extern Setting sRSMCheekColor_20ae160;
extern Setting sRSMEyelinerColor_20ae178;
extern Setting sRSMEyeSocketUpperColor_20ae190;
extern Setting sRSMEyeSocketLowerColor_20ae1a8;
extern Setting sRSMSkinColor_20ae1c0;
extern Setting sRSMPaintColor_20af150;
extern Setting sRSMComplexion_20af168;
extern Setting sRSMDirt_20af198;
extern Setting sRSMDirtColor_20af1b0;
extern Setting sRSMLaughLines_20af1c8;
extern Setting sRSMCheekColorLower_20af1e0;
extern Setting sRSMNoseColor_20af1f8;
extern Setting sRSMChinColor_20af210;
extern Setting sRSMNeckColor_20af228;
extern Setting sRSMForeheadColor_20af240;
// The player and the forms of the game; declared only.
extern PlayerCharacter* g_player3230778;
extern TESDataHandler*  g_dataHandler219ded8;
// Guess: set while the menu offers no choice of race and sex.
extern bool             g_flag3258470;

// The sliders of one race.
struct RaceComponent
{
    TESRace*    race;     // 00
    RaceMenuSliders sliders;  // 08
    bool        loaded;   // 20, set when the sliders were built once
    bool        unk21;    // 21, set when they were built while g_flag3258470 was set
};
static_assert(offsetof(RaceComponent, sliders) == 0x08, "RaceComponent::sliders offset");

static_assert(offsetof(RaceComponent, loaded) == 0x20, "RaceComponent::loaded offset");

// The order in which the menu offers the parts of one kind.
struct HeadPartOrder
{
    bool operator()(const BGSHeadPart* a_left, const BGSHeadPart* a_right) const;
};
void SortHeadParts(HeadPartArray& a_parts, const HeadPartOrder& a_order, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x972170

class RaceSexMenu : public IMenu
{
public:
    // The tabs of the menu; a slider stands under the tab whose bit it has.
    enum SliderTab : std::int32_t
    {
        kTabBody = 0x004,
        kTabHead = 0x008,
        kTabFace = 0x010,
        kTabEyes = 0x020,
        kTabBrow = 0x040,
        kTabMouth = 0x080,
        kTabHair = 0x100
    };
    // What a slider changes.
    enum SliderType : std::int32_t
    {
        kHeadPart = 0,
        kMorph = 1,
        kDoubleMorph = 2,
        kPreset = 3,
        kTintingMask = 4,
        kHairColorPreset = 5,
        kWeight = 6,
        kHeadPreset = 7,
        kMask = 8,
        kMaskColor = 9,
        kFaceDetails = 10
    };
    void LoadSliders(TESNPC* a_npc, bool a_reset);
    void ApplyHeadPartVariant(std::uint32_t a_index, std::uint32_t a_slider, BGSHeadPart** a_old, BGSHeadPart** a_new);  // callee at 0x96c230
    void sub_1408B4580(std::uint32_t a_value, std::uint32_t a_slider);  // callee at 0x96c340
    void Function96c470(float a_value, std::uint32_t a_slider);  // compared: 0x96c470
    void Function96c5e0(float a_value, std::uint32_t a_slider);  // callee at 0x96c5e0
    void sub_1408B4A70(unsigned a_value, unsigned a_slider);  // callee at 0x96c830
    void Function96ca90(std::uint32_t a_value, std::uint32_t a_slider);  // compared: 0x96ca90
    // The PDB's name of this step. The menu calls it for the sliders of the masks.
    void DoubleMorphCallback(float a_value, unsigned a_slider);  // callee at 0x96cbd0
    void Function96cdc0(std::uint32_t a_value, std::uint32_t a_slider);  // callee at 0x96cdc0
    void SelectPreset(float a_value, std::uint32_t a_slider);  // callee at 0x96cf10
    void Function96be70();  // callee at 0x96be70
    void GetTintValues(TESNPC* a_npc, std::uint32_t a_type, float* a_value, float* a_color);

    // The state of the selected race and sex.
    RaceComponent& Current() { return sliderData[sexIndex][raceIndex]; }
    // The sliders of the selected race and sex.
    RaceMenuSliders& Sliders() { return sliderData[sexIndex][raceIndex].sliders; }

    std::uint32_t FindPart(std::int32_t a_type, const ScrapHeadParts& a_parts);
    // The last colour that the player's race offers for a kind of tint.
    static float MaxPlayerColor(std::uint32_t a_kind)
    {
        TESRace* race = g_player3230778->race;
        TintAsset* asset = race->sub_14036C5A0(g_player3230778->Function675bc0(), a_kind, 0);
        return asset ? static_cast<float>(asset->presets.colors.QSize() - 1) : 0.0f;
    }

    std::uint8_t             unk030[0x10];   // 030
    HeadPartArray            headParts[BGSHeadPart::kTotal];   // 040
    std::uint8_t             unk0E8[0x58];  // 0E8
    BSTArray<RaceComponent, BSTArrayHeapAllocator>  sliderData[2];  // 140
    std::uint8_t             unk170[0x18];  // 170
    std::uint32_t            raceIndex;      // 188
    std::uint32_t            headPresetSlider;  // 18C, the place of the slider for the preset faces
    std::uint8_t             unk190[8];  // 190
    std::uint32_t            sexIndex;       // 198
};
static_assert(offsetof(RaceSexMenu, headParts) == 0x40, "RaceSexMenu::headParts offset");
static_assert(offsetof(RaceSexMenu, sliderData) == 0x140, "RaceSexMenu::sliderData offset");
static_assert(offsetof(RaceSexMenu, raceIndex) == 0x188, "RaceSexMenu::raceIndex offset");
static_assert(offsetof(RaceSexMenu, headPresetSlider) == 0x18C, "RaceSexMenu::headPresetSlider offset");

static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");

// Puts the parts that a race and sex may use into the lists of the menu.
struct HeadPartCollector
{
    // Takes the menu's lists, one for each kind.
    HeadPartCollector(TESRace* a_race, std::int32_t a_sex, RaceSexMenu* a_menu) : race(a_race), sex(a_sex),
        parts{ &a_menu->headParts[0], &a_menu->headParts[1], &a_menu->headParts[2], &a_menu->headParts[3], &a_menu->headParts[4], &a_menu->headParts[5], &a_menu->headParts[6] }
    {
    }
    // Whether the part is not kept for the other sex.
    bool IsForSex(const BGSHeadPart* a_part) const
    {
        const std::uint32_t flags = a_part->flags;
        return !((sex == 0 ? flags >> BGSHeadPart::kFemaleBit : flags >> BGSHeadPart::kMaleBit) & 1);
    }
    // Keeps a part that the race and the sex may use.
    void operator()(BGSHeadPart* a_part)
    {
        if (a_part->sub(race) && IsForSex(a_part) && a_part->Function3909e0()) {
            parts[a_part->type]->Add(a_part);
        }
    }
    TESRace*       race;
    std::int32_t   sex;
    HeadPartArray* parts[BGSHeadPart::kTotal];
};

// Whether the list already has a part of the kind.
inline bool HasPartOfType(const ScrapHeadParts& a_parts, std::int32_t a_type)
{
    for (auto it = a_parts.Begin(), end = a_parts.End(); it != end; ++it) {
        if ((*it)->type == a_type) {
            return true;
        }
    }
    return false;
}

// The place of the actor's part of one kind among the parts that the menu offers.
inline std::uint32_t RaceSexMenu::FindPart(std::int32_t a_type, const ScrapHeadParts& a_parts)
{
    std::uint32_t result = 0;
    BGSHeadPart* part;  // BUG: never set when no part has the type; the original tests it all the same
    for (auto it = a_parts.Begin(), end = a_parts.End(); it != end; ++it) {
        if ((*it)->type == a_type) {
            part = *it;
            break;
        }
    }
    if (part) {
        const std::uint32_t position = headParts[a_type].PositionOf(part);
        if (position < headParts[a_type].QSize()) {
            result = position;
        }
    }
    return result;
}
