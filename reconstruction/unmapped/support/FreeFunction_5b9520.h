// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform menu factory that sets TLS memory context 0x46, allocates and constructs a 0x68-byte multi-inherited menu object, loads its movie, and registers two event sinks.
// Function5b9520, Heap_5b9520, Val_5b9520, MovieView_5b9520, ScaleformMgr_5b9520, IMenuBase_5b9520, Sink1_5b9520, Sink2_5b9520, Sink3_5b9520, Source1_5b9520, SysUtil_5b9520, Source2_5b9520, Mgr2_5b9520, Menu_5b9520, Alloc, GetVariable, LoadMovie, AddSink, GetSysUtil_5b9520, GetMgr2_5b9520, g_heap_5b9520, g_scaleform_5b9520, g_movieName_5b9520, g_rootPath_5b9520: GUESS(low) STANDIN; original names unknown.
// g_tlsMemCtx, ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"

struct Heap_5b9520 {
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
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);
};

extern Heap_5b9520* g_heap_5b9520;

struct Val_5b9520 {
    Val_5b9520()
        : unk00(nullptr), type08(0u) {}

    ~Val_5b9520();

    void* unk00;
    std::uint32_t type08;
    std::uint8_t unk0C[0x0C];
};

static_assert(offsetof(Val_5b9520, type08) == 0x08, "Val_5b9520::type08 offset");
static_assert(sizeof(Val_5b9520) == 0x18, "Val_5b9520 size");

struct MovieView_5b9520 {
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual bool GetVariable(Val_5b9520* a_val, const char* a_path);
};

struct IMenuBase_5b9520 {
    IMenuBase_5b9520();
    virtual ~IMenuBase_5b9520();

    std::uint64_t unk08;
    MovieView_5b9520* view10;
    std::uint8_t unk18;
    std::uint8_t unk19[0x03];
    std::uint32_t flags1C;
    std::uint32_t unk20;
    std::uint8_t unk24[0x0C];
};

static_assert(offsetof(IMenuBase_5b9520, view10) == 0x10, "IMenuBase_5b9520::view10 offset");
static_assert(offsetof(IMenuBase_5b9520, unk18) == 0x18, "IMenuBase_5b9520::unk18 offset");
static_assert(offsetof(IMenuBase_5b9520, flags1C) == 0x1C, "IMenuBase_5b9520::flags1C offset");
static_assert(offsetof(IMenuBase_5b9520, unk20) == 0x20, "IMenuBase_5b9520::unk20 offset");
static_assert(sizeof(IMenuBase_5b9520) == 0x30, "IMenuBase_5b9520 size");

struct Sink1_5b9520 {
    virtual ~Sink1_5b9520();
};

struct Sink2_5b9520 {
    virtual ~Sink2_5b9520();
};

struct Sink3_5b9520 {
    virtual ~Sink3_5b9520();
};

struct ScaleformMgr_5b9520 {
    bool LoadMovie(
        IMenuBase_5b9520* a_menu,
        MovieView_5b9520*& a_view,
        const char* a_name,
        std::int32_t a_scaleMode,
        float a_bgAlpha);
};

extern ScaleformMgr_5b9520* g_scaleform_5b9520;
extern const char g_movieName_5b9520[];
extern const char g_rootPath_5b9520[];

struct Source1_5b9520 {
    void AddSink(Sink1_5b9520* a_sink);
};

struct SysUtil_5b9520 {
    std::uint64_t unk00;
    Source1_5b9520 source08;
};

static_assert(offsetof(SysUtil_5b9520, source08) == 0x08, "SysUtil_5b9520::source08 offset");

SysUtil_5b9520* GetSysUtil_5b9520();

struct Source2_5b9520 {
    void AddSink(Sink2_5b9520* a_sink);
};

struct Mgr2_5b9520 {
    std::uint64_t unk00;
    Source2_5b9520 source08;
};

static_assert(offsetof(Mgr2_5b9520, source08) == 0x08, "Mgr2_5b9520::source08 offset");

Mgr2_5b9520* GetMgr2_5b9520();

struct Menu_5b9520 : IMenuBase_5b9520, Sink1_5b9520, Sink2_5b9520, Sink3_5b9520 {
    Menu_5b9520()
        : unk60(0u), unk64(0u) {
        if (g_scaleform_5b9520->LoadMovie(this, view10, g_movieName_5b9520, 2, 0.0f)) {
            view10->GetVariable(&val48, g_rootPath_5b9520);
        }
        flags1C = 0x802u;
        unk20 = 0x13u;
        unk18 = 0x0Au;
        GetSysUtil_5b9520()->source08.AddSink(this);
        GetMgr2_5b9520()->source08.AddSink(this);
    }

    ~Menu_5b9520() override;

    static void* operator new(std::size_t a_size) {
        return g_heap_5b9520->Alloc(a_size, 0u);
    }

    static void operator delete(void* a_ptr);

    Val_5b9520 val48;
    std::uint32_t unk60;
    std::uint8_t unk64;
};

static_assert(offsetof(Menu_5b9520, val48) == 0x48, "Menu_5b9520::val48 offset");
static_assert(offsetof(Menu_5b9520, unk60) == 0x60, "Menu_5b9520::unk60 offset");
static_assert(offsetof(Menu_5b9520, unk64) == 0x64, "Menu_5b9520::unk64 offset");
static_assert(sizeof(Menu_5b9520) == 0x68, "Menu_5b9520 size");

Menu_5b9520* Function5b9520();
