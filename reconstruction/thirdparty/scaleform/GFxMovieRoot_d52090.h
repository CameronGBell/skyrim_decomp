// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxSprite, timeline, movieDef, GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxMovieDef::Release, GFxStateBagImpl_d52090::Release: CRASHLOGGER_PDB(59818@2026.10.24); there functions of the bases GFxResource and GRefCountImpl
// GFxStateBagImpl_d52090, stateBagImpl: GUESS(low) STANDIN; partial view after GFxStateBagImpl and GFxMovieDefImpl::stateBagImpl in CommonLibSSE-NG (MIT)
// GFxMovieDef, GetVersion, GetLoadingFrame, GetWidth, GetHeight, GetFrameCount, GetFrameRate, GetFrameRect, GetSWFFlags, GetFileURL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// levels: CRASHLOGGER_PDB(59818@2026.10.24); there a plain pointer and a count, here one array
// PlaceClipOnLevel, UseMainClip, GetSourceMovie, StoreLevel, Resize, InsertAt, CountedPtr_d52090, LevelEntry_d52090, LevelArray_d52090, MovieListener_d52090, Functiondeba60: GUESS(low); after what the functions do
// GFxStateBagImpl_d52090::AddRef, nextBag, stateBag, frameTime, listener, level, sprite, object, data, size, capacity, target, index, def, viewport, kHasViewport, kUnkFlag80, kLevelsChanged, a_level, a_sprite, a_index, a_size, a_object, a_source, a_fileURL, get, unk members, Slot01 to Slot5D: GUESS(low)
// GFxMovieView, GViewport, GRectF, GFxResource, GRefCountNTSImpl: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../bsscaleform/GFxMovieView_907130.h"
#include "GFxResource.h"
#include "GRefCountNTSImpl.h"

class GFxStateBagImpl_d52090;

// A counted pointer that takes a reference of its own from a plain pointer.
template <class T>
class CountedPtr_d52090
{
public:
    CountedPtr_d52090(T* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
    }
    CountedPtr_d52090(const CountedPtr_d52090& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        object = a_source.object;
    }
    ~CountedPtr_d52090()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes a reference to the new object, then gives up the old one.
    CountedPtr_d52090& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }
    T* get() const { return object; }

    T* object;  // 00
};

// What a movie hands its questions about states on to.
class GFxStateBagImpl_d52090
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    std::uint8_t                              unk00[0x28];  // 00
    CountedPtr_d52090<GFxStateBagImpl_d52090> nextBag;     // 28
};
static_assert(offsetof(GFxStateBagImpl_d52090, nextBag) == 0x28, "GFxStateBagImpl_d52090::nextBag offset");

// A loaded movie file. Partial view: the slots after the last one are left out.
class GFxMovieDef : public GFxResource
{
public:
    virtual std::uint32_t GetVersion() const;       // 04
    virtual std::uint32_t GetLoadingFrame() const;  // 05
    virtual float         GetWidth() const;         // 06
    virtual float         GetHeight() const;        // 07
    virtual std::uint32_t GetFrameCount() const;    // 08
    virtual float         GetFrameRate() const;     // 09
    virtual GRectF        GetFrameRect() const;     // 0A
    virtual std::uint32_t GetSWFFlags() const;      // 0B
    virtual const char*   GetFileURL() const;       // 0C

    void Release();  // callee at 0xd07fb0

    void*                   stateBag;      // 18; the table of the second base class
    GFxStateBagImpl_d52090* stateBagImpl;  // 20
};
static_assert(offsetof(GFxMovieDef, stateBagImpl) == 0x20, "GFxMovieDef::stateBagImpl offset");

// A movie clip on the display list. Partial view: the slots after the last one are left out.
class GFxSprite : public GRefCountNTSImpl
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual GFxMovieDef* GetSourceMovie() const;  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void StoreLevel(std::int32_t a_level);  // 5E
};

// One level of a movie: its number and the movie clip shown there.
struct LevelEntry_d52090
{
    LevelEntry_d52090(std::int32_t a_level, GFxSprite* a_sprite) : level(a_level), sprite(a_sprite) {}
    LevelEntry_d52090(const LevelEntry_d52090& a_source) : level(a_source.level), sprite(a_source.sprite) {}

    std::int32_t                 level;   // 00
    CountedPtr_d52090<GFxSprite> sprite;  // 08
};
static_assert(sizeof(LevelEntry_d52090) == 0x10, "LevelEntry_d52090 size");

// The levels of a movie, lowest number first.
struct LevelArray_d52090
{
    void Resize(std::size_t a_size);  // callee at 0xd50df0

    // Makes room at an index and puts a copy of the level there.
    void InsertAt(std::size_t a_index, const LevelEntry_d52090& a_level)
    {
        Resize(size + 1);
        if (a_index < size - 1) {
            std::memmove(data + a_index + 1, data + a_index, (size - a_index - 1) * sizeof(LevelEntry_d52090));
        }
        new (static_cast<void*>(data + a_index)) LevelEntry_d52090(a_level);
    }

    LevelEntry_d52090* data;      // 00
    std::size_t       size;      // 08
    std::size_t       capacity;  // 10
};

// Something of a movie that is told the address of the movie file.
class MovieListener_d52090
{
public:
    void Functiondeba60(const char* a_fileURL);  // callee at 0xdeba60
};

// A running movie. Partial view.
class GFxMovieRoot : public GFxMovieView
{
public:
    static constexpr std::uint32_t kHasViewport = 1 << 0;
    static constexpr std::uint32_t kUnkFlag80 = 1 << 7;
    static constexpr std::uint32_t kLevelsChanged = 1 << 8;

    // Puts a movie clip on a level that is still free; the clip of level 0 becomes the main one.
    bool PlaceClipOnLevel(std::int32_t a_level, GFxSprite* a_sprite);  // compared: 0xd52090

    // Takes over the movie file, the states and the frame time of the clip on level 0.
    void UseMainClip(GFxSprite* a_sprite)
    {
        timeline = a_sprite;
        movieDef = a_sprite->GetSourceMovie();
        if (movieDef) {
            if (MovieListener_d52090* const target = listener) {
                target->Functiondeba60(movieDef->GetFileURL());
            }
        }
        stateBagImpl->nextBag = movieDef->stateBagImpl;
        frameTime = 1.0f / movieDef->GetFrameRate();
        if ((flags & kHasViewport) == 0) {
            const GFxMovieDef* const def = a_sprite->GetSourceMovie();
            const GViewport viewport(static_cast<std::int32_t>(def->GetWidth()), static_cast<std::int32_t>(def->GetHeight()), 0, 0,
                static_cast<std::int32_t>(def->GetWidth()), static_cast<std::int32_t>(def->GetHeight()));
            SetViewport(viewport);
        }
    }

    std::uint8_t                   unk0008[0x38];    // 0008
    LevelArray_d52090              levels;           // 0040
    GFxSprite*                     timeline;         // 0058
    CountedPtr_d52090<GFxMovieDef> movieDef;         // 0060
    std::uint8_t                   unk0068[0xD8];    // 0068
    GFxStateBagImpl_d52090*        stateBagImpl;     // 0140
    std::uint8_t                   unk0148[0x44];    // 0148
    float                          frameTime;        // 018C
    std::uint8_t                   unk0190[0x2450];  // 0190
    std::uint32_t                  flags;            // 25E0
    std::uint8_t                   unk25E4[0x5FC];   // 25E4
    MovieListener_d52090*          listener;         // 2BE0
};
static_assert(offsetof(GFxMovieRoot, levels) == 0x40, "GFxMovieRoot::levels offset");
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "GFxMovieRoot::timeline offset");
static_assert(offsetof(GFxMovieRoot, stateBagImpl) == 0x140, "GFxMovieRoot::stateBagImpl offset");
static_assert(offsetof(GFxMovieRoot, frameTime) == 0x18C, "GFxMovieRoot::frameTime offset");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "GFxMovieRoot::flags offset");
static_assert(offsetof(GFxMovieRoot, listener) == 0x2BE0, "GFxMovieRoot::listener offset");
