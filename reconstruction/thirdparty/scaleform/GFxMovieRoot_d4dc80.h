// Source exposure: mixed (CrashLogger PDB names and layouts; CommonLibSSE-NG declarations directly and through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; weak-reference locking follows the merged thirdparty/scaleform/GFxMovieRoot_d50680.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::ProcessKeyEvent, GFxFocusGroupDescr, lastFocused, focusGroups, controllerGroups: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// GFxMovieRoot::flags, GFxMovieRoot::unk25E4, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxKeyboardState, KeyQueue, KeyRecord, kKeyQueueSize, buffer, putIdx, getIdx, count, keyQueue, keyboardIndex, keymap, toggled, charCode, code, ascii: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; GRefCountNTSImpl, GRefCountImplCore, _refCount: from GRefCountNTSImpl.h; labelled there
// GFxEventId_d4dc80, GFxKeyEvent_d4dc80, GFxKeyEventDesc_d4dc80, GFxFocusKeyInfo_d4dc80, GFxKeyTarget_d4dc80, GFxMovieLevel_d4dc80, GFxMovieLevelArray_d4dc80, GFxOwnedCharRef_d4dc80, GFxWeakCharProxy_d4dc80, GFxWeakCharPtr_d4dc80: GUESS(low) STANDIN
// id, wcharCode, keyCode, asciiCode, controllerIndex, rollOverCount, specialKeysState, specialKeys, isDown, keyEvent, sprite, data, size, held, proxy, refCount, object, levels, keyboardStates, focusGroupCount, eventType, UpdateKey, ProcessFocusKey, GetFocusMode, OnCharEvent, OnKeyEvent, AddRef, Lock, Release, Slot00 to Slot28, unk00, unk000, unk04, unk08, unk0A, unk0E, unk30, unk50, unk24A0, kEventKeyDown, kEventKeyUp, kKeyDown, kKeyUp, kMaxKeyboards, kMaxControllers, focusBits, a_keyData, a_keyEvent, a_focusInfo, a_keyCode, a_asciiCode, a_wcharCode, a_keyType, a_eventId, a_keyIndex, a_keyboardIndex, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "GRefCountNTSImpl.h"

struct GFxEventId_d4dc80
{
    static constexpr std::uint32_t kEventKeyDown = 0x40;
    static constexpr std::uint32_t kEventKeyUp = 0x80;

    std::uint32_t id;                // 00
    std::uint32_t wcharCode;         // 04
    std::uint16_t keyCode;           // 08
    std::uint8_t  asciiCode;         // 0A
    std::uint8_t  controllerIndex;   // 0B
    std::uint8_t  rollOverCount;     // 0C
    std::uint8_t  specialKeysState;  // 0D
    std::uint16_t unk0E;             // 0E
};
static_assert(sizeof(GFxEventId_d4dc80) == 0x10, "GFxEventId_d4dc80 size");

struct GFxKeyEvent_d4dc80
{
    std::uint32_t wcharCode;      // 00
    std::uint16_t keyCode;        // 04
    std::uint8_t  asciiCode;      // 06
    std::uint8_t  specialKeys;    // 07
    std::uint8_t  keyboardIndex;  // 08
    bool          isDown;         // 09
    std::uint8_t  unk0A[0x6];     // 0A
};

struct GFxKeyEventDesc_d4dc80
{
    std::uint32_t      unk00;     // 00
    GFxKeyEvent_d4dc80 keyEvent;  // 04
};
static_assert(offsetof(GFxKeyEventDesc_d4dc80, keyEvent) == 0x04, "keyEvent offset");

struct GFxFocusKeyInfo_d4dc80;

class GFxKeyTarget_d4dc80 : public GRefCountNTSImpl
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void OnCharEvent(std::uint32_t a_wcharCode, std::uint32_t a_keyboardIndex);  // 26 (+0x130)
    virtual void Slot27();
    virtual void Slot28();
    virtual void OnKeyEvent(const GFxEventId_d4dc80& a_eventId, std::int32_t* a_keyIndex);  // 29 (+0x148)

    // Non-thread-safe reference increment on GRefCountNTSImpl.
    void AddRef() { ++_refCount; }
};

class GFxOwnedCharRef_d4dc80
{
public:
    // Adopts an existing reference to a character.
    explicit GFxOwnedCharRef_d4dc80(GFxKeyTarget_d4dc80* a_object) :
        held(a_object)
    {}

    // Releases the owned character reference if non-null.
    ~GFxOwnedCharRef_d4dc80()
    {
        if (held) {
            held->Release();
        }
    }

    GFxKeyTarget_d4dc80* held;  // 00
};

struct GFxWeakCharProxy_d4dc80
{
    // Decrements the weak proxy refcount and frees it from the global heap when zero.
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t         refCount;  // 00
    std::uint32_t        unk04;     // 04
    GFxKeyTarget_d4dc80* object;    // 08
};
static_assert(sizeof(GFxWeakCharProxy_d4dc80) == 0x10, "GFxWeakCharProxy_d4dc80 size");

class GFxWeakCharPtr_d4dc80
{
public:
    // Locks the weak pointer into a counted character pointer, releasing a dead proxy.
    GFxKeyTarget_d4dc80* Lock()
    {
        GFxKeyTarget_d4dc80* result = nullptr;
        if (proxy) {
            if (proxy->object) {
                GFxKeyTarget_d4dc80* const target = proxy->object;
                target->AddRef();
                const GFxOwnedCharRef_d4dc80 owner(target);
                result = owner.held;
                result->AddRef();
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    GFxWeakCharProxy_d4dc80* proxy;  // 00
};
static_assert(sizeof(GFxWeakCharPtr_d4dc80) == 0x8, "GFxWeakCharPtr_d4dc80 size");

struct GFxMovieLevel_d4dc80
{
    std::int32_t         unk00;   // 00
    std::uint32_t        unk04;   // 04
    GFxKeyTarget_d4dc80* sprite;  // 08
};
static_assert(sizeof(GFxMovieLevel_d4dc80) == 0x10, "GFxMovieLevel_d4dc80 size");

struct GFxMovieLevelArray_d4dc80
{
    GFxMovieLevel_d4dc80* data;  // 00
    std::uint64_t         size;  // 08
};

class GFxKeyboardState
{
public:
    struct KeyRecord
    {
        std::uint32_t charCode;     // 00
        std::uint16_t code;         // 04
        std::uint32_t eventType;    // 08
        std::uint8_t  ascii;        // 0C
        std::uint8_t  specialKeys;  // 0D
    };

    struct KeyQueue
    {
        static constexpr std::size_t kKeyQueueSize = 100;

        KeyRecord     buffer[kKeyQueueSize];  // 000
        std::uint32_t putIdx;                 // 640
        std::uint32_t getIdx;                 // 644
        std::uint32_t count;                  // 648
    };

    void UpdateKey(void* a_event, std::uint16_t a_keyCode, std::uint8_t a_asciiCode, std::uint32_t a_wcharCode,
        std::int32_t a_keyType);  // callee at 0xded490

    std::uint64_t unk000[3];      // 000
    KeyQueue      keyQueue;       // 018
    std::uint8_t  keyboardIndex;  // 664
    std::uint8_t  keymap[0x1D];   // 665
    bool          toggled[3];     // 682
};
static_assert(offsetof(GFxKeyboardState, keymap) == 0x665, "GFxKeyboardState::keymap offset");
static_assert(sizeof(GFxKeyboardState) == 0x688, "GFxKeyboardState size");

struct GFxFocusGroupDescr
{
    std::uint8_t          unk00[0x28];  // 00
    GFxWeakCharPtr_d4dc80 lastFocused;  // 28
    std::uint8_t          unk30[0x20];  // 30
};
static_assert(offsetof(GFxFocusGroupDescr, lastFocused) == 0x28, "lastFocused offset");
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kMaxKeyboards = 4;
    static constexpr std::uint32_t kMaxControllers = 16;
    static constexpr std::int32_t  kKeyDown = 5;
    static constexpr std::int32_t  kKeyUp = 6;

    // Decodes the 2-bit packed focus-mode enum stored in bits 30..31 of flags (3 denotes -1 / unset).
    std::int32_t GetFocusMode() const
    {
        const std::uint32_t focusBits = flags >> 30;
        return (focusBits == 3U) ? -1 : static_cast<std::int32_t>(focusBits);
    }

    void ProcessFocusKey(std::int32_t a_keyType, const GFxKeyEvent_d4dc80* a_keyEvent,
        GFxFocusKeyInfo_d4dc80* a_focusInfo);  // callee at 0xd4cae0

    void ProcessKeyEvent(void* a_event, const GFxKeyEventDesc_d4dc80* a_keyData,
        GFxFocusKeyInfo_d4dc80* a_focusInfo);  // compared: 0xd4dc80

    std::uint8_t              unk00[0x40];                        // 0000
    GFxMovieLevelArray_d4dc80 levels;                             // 0040
    std::uint8_t              unk50[0xA30];                       // 0050
    GFxKeyboardState          keyboardStates[kMaxKeyboards];      // 0A80
    std::uint8_t              unk24A0[0x140];                     // 24A0
    std::uint32_t             flags;                              // 25E0
    std::uint8_t              unk25E4[0x64];                      // 25E4
    GFxFocusGroupDescr        focusGroups[kMaxControllers];       // 2648
    std::uint32_t             focusGroupCount;                    // 2B48
    std::uint8_t              controllerGroups[kMaxControllers];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, levels) == 0x40, "levels offset");
static_assert(offsetof(GFxMovieRoot, keyboardStates) == 0xA80, "keyboardStates offset");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "flags offset");
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "focusGroups offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups offset");
