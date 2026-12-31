// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged bscore/BSTObjectArena_6bd7e0.h, which follows the Fallout 4 sibling, and skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a61e0.h, read for the arena and the default object manager; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arena follows the merged bscore/BSTObjectArena_6bd7e0.h, the default object manager the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a61e0.h
// Adapted bodies: none known. The origin check reports BSFixedString::empty as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:127 (MIT); those files were not opened while drafting; nothing was adapted from them.
// Clouds, SkyObject, Sky, TESWeather, TESTexture, TESTexture1024, BGSDefaultObjectManager, BSFixedString: EXE_RTTI
// Clouds::numLayers, Clouds::forceUpdate, Clouds::lastWeather, TESTexture::GetDefaultPath, TESTexture::GetMaxAllowedSize, TESTexture::GetAsNormalFile: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::currentWeather, TESWeather::cloudTextures, TESWeather::cloudLayerDisabledBits, TESTexture::textureName, kTotalLayers, DEFAULT_OBJECT, kWorldMapWeather, BGSDefaultObjectManager::objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::objectInit, BGSDefaultObjectManager::IsObjectInitialized, a_idx, BSFixedString::length, BSFixedString::c_str, BSFixedString::empty, _data, a_rhs, a_sky: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTObjectArena, BSTObjectArena::Block, BSTObjectArena::aItems, BSTObjectArena::pNext, BSTObjectArena::pHead, BSTObjectArena::ppTail, BSTObjectArena::pCurr, BSTObjectArena::pAvail, BSTObjectArena::pCurrAddPos, BSTObjectArena::pCurrHeadPos, BSTObjectArena::Size: GUESS(low); the names of the merged bscore/BSTObjectArena1250680.h, which labels them as Fallout 4 sibling names
// BSTObjectArenaHeapAlloc, BSTObjectArenaHeapAlloc::Allocate, BSTObjectArena::Allocate, Clouds::QueueTextures, QueueTexturePath, a_texture, kDefaultObjectCount, a_textures, a_size, a_text, memory: GUESS(low)
// Sky::unk08, TESWeather::unk00, TESWeather::unk220, TESWeather::unk664, Clouds::unk008, BGSDefaultObjectManager::unkD34, BSTObjectArenaHeapAlloc::unk00: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include "../forms/TESForm.h"

// A pooled string. Partial view.
class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);        // callee at 0xeb0f90
    BSFixedString(const BSFixedString& a_rhs);         // callee at 0xeb1090
    ~BSFixedString();                                  // callee at 0xeb1100
    BSFixedString& operator=(const char* a_text);      // callee at 0xeb1120

    std::uint32_t length() const;  // callee at 0xeb1380
    bool          empty() const { return length() == 0; }
    const char*   c_str() const { return _data; }

    const char* _data;  // 00
};

class TESTexture
{
public:
    virtual ~TESTexture();                                     // 00
    virtual void        InitializeDataComponent();             // 01
    virtual void        ClearDataComponent();                  // 02
    virtual void        CopyComponent();                       // 03
    virtual std::uint32_t GetMaxAllowedSize();                 // 04
    virtual const char* GetAsNormalFile(void* a_out) const;    // 05
    virtual const char* GetDefaultPath() const;                // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture is 0x10 bytes");

class TESTexture1024 : public TESTexture
{
};

static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

// Partial view: only the cloud textures and the switched-off layers are used here.
class TESWeather : public TESForm
{
public:
    static constexpr std::uint32_t kTotalLayers = 32;

    TESTexture1024 cloudTextures[kTotalLayers];  // 020
    std::uint8_t   unk220[0x440];                // 220
    std::uint32_t  cloudLayerDisabledBits;       // 660
};
static_assert(offsetof(TESWeather, cloudLayerDisabledBits) == 0x660, "TESWeather::cloudLayerDisabledBits at 0x660");

enum DEFAULT_OBJECT : std::uint32_t
{
    kWorldMapWeather = 185
};

// The number of default objects in this build.
constexpr std::uint32_t kDefaultObjectCount = 372;

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    // The one manager, made on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }

    TESForm*      objects[kDefaultObjectCount];     // 020
    bool          objectInit[kDefaultObjectCount];  // BC0
    std::uint32_t unkD34;                           // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit at 0xBC0");

// Partial view: only the current weather is used here.
class Sky
{
public:
    virtual ~Sky();  // 00

    std::uint8_t  unk08[0x40];     // 08
    TESWeather*   currentWeather;  // 48
};
static_assert(offsetof(Sky, currentWeather) == 0x48, "Sky::currentWeather at 0x48");

// The heap the pages of an arena come from.
class BSTObjectArenaHeapAlloc
{
public:
    void* Allocate(std::size_t a_size);  // callee at 0xce3f70

    void* unk00;  // 00
};

// A queue of objects in pages of a fixed size; empty pages are kept for later.
template <class T, class Alloc, std::uint32_t N>
class BSTObjectArena : public Alloc
{
public:
    struct Block
    {
        T     aItems[N];
        Block* pNext;
    };

    // Room for one more object at the end; a new block of objects is taken when the current one is full.
    T* Allocate()
    {
        if (!pCurr || pCurrAddPos == &pCurr->aItems[N]) {
            Block* page = pAvail;
            if (page) {
                pAvail = page->pNext;
            } else {
                void* memory = Alloc::Allocate(sizeof(Block));
                page = static_cast<Block*>(memory);
            }
            page->pNext = nullptr;
            *ppTail = page;
            ppTail = &page->pNext;
            pCurr = page;
            pCurrAddPos = page->aItems;
            if (!pCurrHeadPos) {
                pCurrHeadPos = page->aItems;
            }
        }
        T* item = pCurrAddPos;
        ++pCurrAddPos;
        ++Size;
        return item;
    }

    Block*         pHead;       // 08
    Block**        ppTail;   // 10
    Block*         pCurr;    // 18
    Block*         pAvail;  // 20
    T*            pCurrAddPos;  // 28
    T*            pCurrHeadPos;  // 30
    std::uint32_t Size;      // 38
};

class SkyObject
{
public:
    virtual ~SkyObject();  // 00

    void* root;  // 08
};

// The cloud layers of the sky. Partial view.
class Clouds : public SkyObject
{
public:
    // Adds the path of each cloud texture of the current weather that is in use to the queue.
    void QueueTextures(Sky* a_sky, BSTObjectArena<BSFixedString, BSTObjectArenaHeapAlloc, 32>& a_textures);

    std::uint8_t  unk010[0x500];  // 010
    std::uint16_t numLayers;      // 510
    bool          forceUpdate;    // 512
    bool          unk513;         // 513
    TESWeather*   lastWeather;    // 518
};
static_assert(offsetof(Clouds, numLayers) == 0x510, "Clouds::numLayers at 0x510");
static_assert(sizeof(Clouds) == 0x520, "Clouds is 0x520 bytes");
