// Source exposure: mixed (binary-analysis of the pinned image; community headers; CrashLogger PDB names; the merged headers named below; FO4 sibling game-code bodies, through the merged bscore/BSTArray_ce0a20.h; New Vegas and FO4 sibling names, through merged headers; Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting).
// Code origin: original reconstruction from the pinned image listing, except the two array helpers listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::currentWeather, Sky::lastWeather, Sky::defaultWeather, Sky::overrideWeather, Sky::clouds, Sky::currentGameHour, Sky::lastWeatherUpdate, Sky::currentWeatherPct, Sky::flags, Sky::Mode, kNone, kInterior, kSkyDomeOnly, kFull, Sky::ResetWeather, NiTexture::IncRefCount, kWorldMapWeather: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWeather, Calendar, Calendar::GetHour, NiTexture, Clouds, Clouds::clouds, Clouds::numLayers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Sky::storedWorldMapCloudTextures, Sky::Update, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::SetMode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged bsmain/TES_1a3f40.h
// Sky::PerformWeatherStateOp, Sky::WeatherStateOperation, WSO_SAVE, WSO_LOAD, WSO_CLEAR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/sky/Sky_4181d0.h
// baseTexture, blendTexture: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsshader/BSSkyShaderProperty_1553550.h
// TextureArray::AddFrom, TextureArray::BuildItems: SIBLING(fo4-private@1b765c70, author-permission); the steps of the bodies, the names are guesses
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_ce0a20.h, labelled there; BGSDefaultObjectManager, TESForm: from skyrim_shared/world/BGSDefaultObjectManager.h, labelled there
// Sky::Function418880, Sky::Function415660, WeatherWatcher21a36f0, watchedWeather, g_weatherWatcher21a36f0, g_calendar21a05d0, kWeatherForced, kWeatherChanged: GUESS(low); all but the first as in the merged skyrim_shared/sky/Sky_415540.h
// CloudGeometry, CloudShaderProperty: STANDIN GUESS(low); partial views of the mesh and the shader property of a cloud layer
// TextureArray, GetWorldMapWeather, NiTexture::refCount, item, index, a_source, a_start, a_count, a_delta, a_mode, a_operation, unk*: GUESS(low)
// Adapted bodies: TextureArray::AddFrom from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add) and TextureArray::BuildItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (ConstructDefaultItems), both author-permission and both through BSTArray::Add and BSTArray::ConstructItems of the merged bscore/BSTArray_ce0a20.h, changed to take a plain texture pointer. NiTexture::IncRefCount and the former NiPointer constructor resemble the cited sibling bodies. gamebryo/nimain/NiPointer.h supplies its own original constructors.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_c_f4.cpp:168 (declares Sky::WeatherStateOperation; no body taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:496 (NiTexture::IncRefCount resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (the former NiPointer::NiPointer resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 (the former NiPointer::NiPointer resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

class TESWeather : public TESForm
{
};

// The weather that the world map shows; the table of default objects is built at the first use.
inline TESWeather* GetWorldMapWeather()
{
    constexpr std::uint32_t kWorldMapWeather = 185;

    static BGSDefaultObjectManager defaults;  // data at 0x219d180
    return static_cast<TESWeather*>(defaults.objectInit[kWorldMapWeather] ? defaults.objects[kWorldMapWeather] : nullptr);
}

// The game's clock.
class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};
extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

// An object behind a pointer global; its weather pointer is cleared when code sets the weather of the sky.
struct WeatherWatcher21a36f0
{
    std::uint8_t unk00[0x48];
    TESWeather*  watchedWeather;  // 48
};
extern WeatherWatcher21a36f0* g_weatherWatcher21a36f0;  // data at 0x21a36f0

// A texture that several owners share.
class NiTexture
{
public:
    virtual ~NiTexture();  // 00

    // Counts one more holder.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared between threads
    }

    long refCount;  // 08
};

// A growing list of shared textures that takes plain texture pointers.
class TextureArray : public BSTArray<NiPointer<NiTexture>, BSTArrayHeapAllocator>
{
public:
    // Appends a texture, or none; returns its index, or kNoIndex without memory.
    std::uint32_t AddFrom(NiTexture* a_source)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(NiPointer<NiTexture>));
        if (index != kNoIndex) {
            BuildItems(index, 1, a_source);
        }
        return index;
    }

private:
    // Builds elements that all hold a_source in raw storage.
    void BuildItems(std::uint32_t a_start, std::uint32_t a_count, NiTexture* a_source)
    {
        NiPointer<NiTexture>* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) NiPointer<NiTexture>(a_source);
            ++item;
        }
    }
};

// The shader state of a cloud layer.
struct CloudShaderProperty
{
    std::uint8_t unk00[0x98];
    NiTexture*   baseTexture;   // 98
    NiTexture*   blendTexture;  // A0
};

// The mesh of a cloud layer.
struct CloudGeometry
{
    std::uint8_t         unk00[0x128];
    CloudShaderProperty* shaderProperty;  // 128
};

// The cloud layers of the sky.
class Clouds
{
public:
    std::uint8_t   unk000[0x10];
    CloudGeometry* clouds[32];  // 010
    std::uint8_t   unk110[0x400];
    std::uint16_t  numLayers;   // 510
};
static_assert(offsetof(Clouds, numLayers) == 0x510, "Clouds::numLayers");

class Sky
{
public:
    // Flag bits changed below (their meaning beyond that is not established).
    static constexpr std::uint32_t kWeatherForced = 1u << 0;
    static constexpr std::uint32_t kWeatherChanged = 1u << 1;

    // How much of the sky is drawn.
    enum Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    // The operations on the stored weather state.
    enum WeatherStateOperation
    {
        WSO_SAVE = 0,
        WSO_LOAD = 1,
        WSO_CLEAR = 2
    };

    void Function418880();  // compared: 0x418880

    void PerformWeatherStateOp(WeatherStateOperation a_operation);  // callee at 0x410900
    void SetMode(Mode a_mode);                                      // callee at 0x411660
    void Update(float a_delta);                             // callee at 0x411ec0
    void ResetWeather();                                            // callee at 0x4154c0
    void Function415660();                                          // callee at 0x415660

    std::uint8_t unk000[0x48];
    TESWeather*  currentWeather;   // 048
    TESWeather*  lastWeather;      // 050
    TESWeather*  defaultWeather;   // 058
    TESWeather*  overrideWeather;  // 060
    std::uint8_t unk068[0x20];
    Clouds*      clouds;           // 088
    std::uint8_t unk090[0x120];
    float        currentGameHour;    // 1B0
    float        lastWeatherUpdate;  // 1B4
    float        currentWeatherPct;  // 1B8
    std::uint8_t unk1BC[0x20];
    std::uint32_t flags;  // 1DC
    std::uint8_t  unk1E0[0xB8];
    TextureArray  storedWorldMapCloudTextures;  // 298
};
static_assert(offsetof(Sky, currentWeather) == 0x48, "Sky::currentWeather");
static_assert(offsetof(Sky, clouds) == 0x88, "Sky::clouds");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "Sky::currentGameHour");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags");
static_assert(offsetof(Sky, storedWorldMapCloudTextures) == 0x298, "Sky::storedWorldMapCloudTextures");
