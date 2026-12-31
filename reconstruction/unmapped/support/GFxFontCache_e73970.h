// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxFontCache, GFxFontCache::SetRenderer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RenderCaps_e73970, EventHandler_e73970, Renderer_e73970, capBits, unk04, unk08, unk0C, unk00, unk10, unk18, unk20, GetCaps, AddEventHandler, ReleaseRenderer, renderer, handler, hasHandler, a_out, a_handler, a_renderer: GUESS(low) STANDIN
// VFunc00, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C, VFunc1D, VFunc1E, VFunc1F, VFunc20, VFunc21, VFunc22, VFunc23, VFunc24, VFunc25, VFunc26, VFunc27, VFunc28, VFunc29, VFunc2A, VFunc2B, VFunc2C, VFunc2D, VFunc2E, VFunc2F, VFunc30, VFunc31, VFunc32: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RenderCaps_e73970
{
    std::uint32_t capBits;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(RenderCaps_e73970) == 0x10, "RenderCaps_e73970 size");

struct EventHandler_e73970
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(EventHandler_e73970) == 0x28, "EventHandler_e73970 size");

class Renderer_e73970
{
public:
    virtual void VFunc00();                             // 00
    virtual void GetCaps(RenderCaps_e73970* a_out);     // 08
    virtual void VFunc02();                             // 10
    virtual void VFunc03();                             // 18
    virtual void VFunc04();                             // 20
    virtual void VFunc05();                             // 28
    virtual void VFunc06();                             // 30
    virtual void VFunc07();                             // 38
    virtual void VFunc08();                             // 40
    virtual void VFunc09();                             // 48
    virtual void VFunc0A();                             // 50
    virtual void VFunc0B();                             // 58
    virtual void VFunc0C();                             // 60
    virtual void VFunc0D();                             // 68
    virtual void VFunc0E();                             // 70
    virtual void VFunc0F();                             // 78
    virtual void VFunc10();                             // 80
    virtual void VFunc11();                             // 88
    virtual void VFunc12();                             // 90
    virtual void VFunc13();                             // 98
    virtual void VFunc14();                             // A0
    virtual void VFunc15();                             // A8
    virtual void VFunc16();                             // B0
    virtual void VFunc17();                             // B8
    virtual void VFunc18();                             // C0
    virtual void VFunc19();                             // C8
    virtual void VFunc1A();                             // D0
    virtual void VFunc1B();                             // D8
    virtual void VFunc1C();                             // E0
    virtual void VFunc1D();                             // E8
    virtual void VFunc1E();                             // F0
    virtual void VFunc1F();                             // F8
    virtual void VFunc20();                             // 100
    virtual void VFunc21();                             // 108
    virtual void VFunc22();                             // 110
    virtual void VFunc23();                             // 118
    virtual void VFunc24();                             // 120
    virtual void VFunc25();                             // 128
    virtual void VFunc26();                             // 130
    virtual void VFunc27();                             // 138
    virtual void VFunc28();                             // 140
    virtual void VFunc29();                             // 148
    virtual void VFunc2A();                             // 150
    virtual void VFunc2B();                             // 158
    virtual void VFunc2C();                             // 160
    virtual void VFunc2D();                             // 168
    virtual void VFunc2E();                             // 170
    virtual void VFunc2F();                             // 178
    virtual void VFunc30();                             // 180
    virtual void VFunc31();                             // 188
    virtual void VFunc32();                                      // 190
    virtual void AddEventHandler(EventHandler_e73970* a_handler);  // 198
};

class GFxFontCache
{
public:
    void ReleaseRenderer();                         // callee at 0xe6ff00
    void SetRenderer(Renderer_e73970* a_renderer);  // compared: 0xe73970

    std::uint64_t       unk00;       // 00
    Renderer_e73970*    renderer;    // 08
    std::uint64_t       unk10;       // 10
    std::uint64_t       unk18;       // 18
    EventHandler_e73970 handler;     // 20
    bool                hasHandler;  // 48
};
static_assert(offsetof(GFxFontCache, renderer) == 0x08, "GFxFontCache::renderer offset");
static_assert(offsetof(GFxFontCache, handler) == 0x20, "GFxFontCache::handler offset");
static_assert(offsetof(GFxFontCache, hasHandler) == 0x48, "GFxFontCache::hasHandler offset");
