// Source exposure: mixed (community declarations; the pinned image listing; f3 and f4 sibling source citations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxSprite: EXE_RTTI
// GFxSprite::Functiond5d020, GFxSprite::Functiond64010: GUESS(low); address names
// GASEvent, GASEvent::GASEvent, GASEvent::id, GASEvent::wcharCode, GASEvent::keyCode, GASEvent::asciiCode, GASEvent::controllerIndex, GASEvent::rollOverCnt, GASEvent::keysState: GUESS(low) STANDIN
// QueuedAction, QueuedAction::ActionType, QueuedAction::kEvent, QueuedAction::unk00, QueuedAction::type, QueuedAction::unk0C, QueuedAction::character, QueuedAction::script, QueuedAction::event, MovieActionQueue, MovieActionQueue::ActionList, MovieActionQueue::ActionList::first, MovieActionQueue::ActionList::lastAdded, MovieActionQueue::ActionList::last, MovieActionQueue::AddAction, MovieActionQueue::lists, MovieActionQueue::changeCount, MovieActionQueue::freeActions, MovieActionQueue::currentId, MovieActionQueue::freeCount, MovieActionQueue::unkA8, MovieActionQueue::heap, ScaleformReference, ScaleformReference::object, OwnedObjectArray, OwnedObjectArray::data, OwnedObjectArray::size, OwnedObjectArray::unk10, OwnedObjectArray::RemoveEntry: GUESS(low) STANDIN
// GFxMovieRoot, GFxMovieRoot::pendingCount, GFxMovieRoot::unkA6C, GFxMovieRoot::actionQueue, GFxMovieRoot::flags25E0, GFxMovieRoot::ownedObjects, GFxSpriteDef, GFxSpriteDef::Slot0A, GFxFontSize, GFxFontSize::value20, GFxFontSize::flag28: GUESS(low) STANDIN
// TestBit, SetSpriteRef, ClearRef, SetSpriteAction: GUESS(low); local helpers
// Functiond321a0, Functioncf3270, Functiond3aec0, Functiond5e1a0, Functiond36b90, Functiond3bd30, Functiond3ba70, Functiond62d50, Functiond5dff0: GUESS(low); address names
#pragma once

#include <cstddef>
#include <cstdint>

// Reports whether a bit of a flag word is set, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class GFxSprite;
class GFxSpriteDef;
class GFxChild;

class GFxSpriteDef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual std::uint32_t Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual bool Slot0D(const void* name, int* frame, int flags);
};

class GFxFontSize
{
public:
    std::uint8_t  gap00[0x20];
    std::uint32_t value20;
    std::uint8_t  unk24[4];
    std::uint8_t  flag28;
};

struct GASEvent
{
    // Builds an event with no special keys and the neutral controller.
    GASEvent(std::uint32_t a_id, std::int16_t a_keyCode = 0, std::uint8_t a_asciiCode = 0,
             std::uint32_t a_wcharCode = 0)
        : id(a_id), wcharCode(a_wcharCode), keyCode(a_keyCode), asciiCode(a_asciiCode),
          controllerIndex(-1), rollOverCnt(0), keysState(0)
    {
    }

    std::uint32_t id;             // 00
    std::uint32_t wcharCode;      // 04
    std::int16_t  keyCode;        // 08
    std::uint8_t  asciiCode;      // 0A
    std::int8_t   controllerIndex;// 0B
    std::uint8_t  rollOverCnt;    // 0C
    std::uint8_t  keysState;      // 0D
};
static_assert(sizeof(GASEvent) == 0x10, "GASEvent size");

struct QueuedAction
{
    enum ActionType : std::int32_t
    {
        kEvent = 2
    };

    std::uint8_t  unk00[8];   // 00
    std::int32_t  type;       // 08
    std::uint32_t unk0C;      // 0C
    GFxSprite*    character;  // 10
    void*         script;     // 18
    GASEvent      event;      // 20
};
static_assert(offsetof(QueuedAction, event) == 0x20, "QueuedAction event offset");

class MovieActionQueue
{
public:
    struct ActionList
    {
        QueuedAction* first;      // 00
        QueuedAction* lastAdded;  // 08
        QueuedAction* last;       // 10
    };

    QueuedAction* AddAction(int a_priority);  // callee at 0xd4aca0

    ActionList    lists[6];      // 00
    std::int32_t  changeCount;   // 90
    QueuedAction* freeActions;   // 98
    std::int32_t  currentId;     // A0
    std::uint32_t freeCount;     // A4
    std::uint64_t unkA8;         // A8
    void*         heap;          // B0
};
static_assert(sizeof(MovieActionQueue) == 0xB8, "MovieActionQueue size");

struct ScaleformReference
{
    GFxSprite* object;  // 00
};

class OwnedObjectArray
{
public:
    void RemoveEntry(std::uint64_t a_index);  // callee at 0xd64e40

    ScaleformReference* data;  // 00
    std::uint64_t       size;  // 08
    std::uint64_t       unk10; // 10
};
static_assert(sizeof(OwnedObjectArray) == 0x18, "OwnedObjectArray size");

class GFxMovieRoot
{
public:
    std::uint8_t   unk0000[0xA68];
    std::uint32_t  pendingCount;    // A68
    std::uint32_t  unkA6C;          // A6C
    std::uint8_t   unkA70[0x1AA0];
    MovieActionQueue actionQueue;   // 2510
    std::uint8_t   unk25C8[0x18];
    std::uint32_t  flags25E0;
    std::uint8_t   unk25E4[0x1C];
    OwnedObjectArray ownedObjects;  // 2600
};
static_assert(offsetof(GFxMovieRoot, pendingCount) == 0xA68, "GFxMovieRoot pendingCount offset");
static_assert(offsetof(GFxMovieRoot, actionQueue) == 0x2510, "GFxMovieRoot actionQueue offset");
static_assert(offsetof(GFxMovieRoot, flags25E0) == 0x25E0, "GFxMovieRoot flags25E0 offset");
static_assert(offsetof(GFxMovieRoot, ownedObjects) == 0x2600, "GFxMovieRoot ownedObjects offset");

class GFxSprite
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C(void* value);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxMovieRoot* Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void* Slot1A(int a_level);
    virtual void* Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20(const GASEvent& a_event);
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25(void* a, void* b);
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual bool Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42(void* event);
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual bool Slot47(int a_code, void* a_object, int a_zero);
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51(int frame);
    virtual void Slot52(int mode);

    void          Functiond5d020(bool a_flag);
    bool          Functiond64010();
    std::uint8_t  Functiond62d50(GASEvent* event);

    // volatile: GRefCountImplCore::_refCount is volatile in CommonLibSSE-NG
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;      // 0C
    void*                  unk10;      // 10
    std::uint8_t           unk18[0x0C];
    std::int32_t           depth;      // 24
    std::uint8_t           unk28[0x6E];
    std::uint16_t          flags96;    // 96
    std::uint8_t           unk98[0x50];
    std::uint32_t          flagsE8;    // E8
    std::uint8_t           unkEC[0x24];
    GFxSpriteDef*          spriteDef;  // 110
    GFxMovieRoot*          movie;      // 118
    std::uint8_t           unk120[8];
    GFxChild**             children;   // 128
    std::uint8_t           unk130[0x18];
    std::int32_t           unk148;     // 148
    std::uint32_t          currentFrame;// 14C
    std::uint8_t           unk150[0x1C0];
    GFxFontSize*           label310;   // 310
    std::uint8_t           unk318[0x18];
    void*                  unk330;     // 330
    std::uint8_t           unk338[0x10];
    std::uint8_t           flags348;   // 348
    std::uint8_t           unk349[3];
    std::uint32_t          unk34C;
};
static_assert(offsetof(GFxSprite, refCount) == 0x08, "GFxSprite refCount offset");
static_assert(offsetof(GFxSprite, depth) == 0x24, "GFxSprite depth offset");
static_assert(offsetof(GFxSprite, flags96) == 0x96, "GFxSprite flags96 offset");
static_assert(offsetof(GFxSprite, flagsE8) == 0xE8, "GFxSprite flagsE8 offset");
static_assert(offsetof(GFxSprite, spriteDef) == 0x110, "GFxSprite spriteDef offset");
static_assert(offsetof(GFxSprite, movie) == 0x118, "GFxSprite movie offset");
static_assert(offsetof(GFxSprite, children) == 0x128, "GFxSprite children offset");
static_assert(offsetof(GFxSprite, unk148) == 0x148, "GFxSprite unk148 offset");
static_assert(offsetof(GFxSprite, currentFrame) == 0x14C, "GFxSprite currentFrame offset");
static_assert(offsetof(GFxSprite, label310) == 0x310, "GFxSprite label310 offset");
static_assert(offsetof(GFxSprite, unk330) == 0x330, "GFxSprite unk330 offset");
static_assert(offsetof(GFxSprite, flags348) == 0x348, "GFxSprite flags348 offset");
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");

void Functiond321a0(GFxSprite* a_sprite);
void Functioncf3270(void* a_object);
void Functiond3aec0(void* a_children, int a_zero);
void Functiond5e1a0(GFxSprite* a_sprite, std::uint32_t a_frame);
void Functiond36b90(GFxSprite* a_sprite, GFxMovieRoot* a_movie);
void Functiond3bd30(void* a_children);
bool Functiond3ba70(void* a_children);
void Functiond5dff0(GFxSprite* a_sprite, std::uint32_t a_frame);
