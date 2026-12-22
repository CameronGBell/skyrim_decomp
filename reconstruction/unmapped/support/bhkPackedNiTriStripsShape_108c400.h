// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkPackedNiTriStripsShape: CRASHLOGGER_PDB(59818@2026.10.24)
// Func45_140DE5550, ShapePool_108c400, ShapeBinaryStream_108c400, ShapeStream_108c400, ScopedTlsCtx_108c400, ReleaseShapeBuf_108c400, g_tlsCtxSlot_108c400, g_shapePool_108c400, g_shapePoolHandle_108c400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsCtxSlot_108c400;  // tls:0x768

struct ScopedTlsCtx_108c400
{
    std::uint32_t previous;

    explicit ScopedTlsCtx_108c400(std::uint32_t a_value)
        : previous(g_tlsCtxSlot_108c400)
    {
        g_tlsCtxSlot_108c400 = a_value;
    }

    ~ScopedTlsCtx_108c400()
    {
        g_tlsCtxSlot_108c400 = previous;
    }
};

struct ShapePool_108c400
{
    void RegisterHandle(std::uint32_t* a_handle);                                        // 0xcde810
    void* Reserve(std::size_t a_size, std::uint32_t a_alignment, std::uint32_t a_flags); // 0xcde250
    void Release(void* a_ptr, std::uint32_t a_alignment);                                // 0xcde6a0
};

extern ShapePool_108c400 g_shapePool_108c400;       // rva: 0x369a810
extern std::uint32_t g_shapePoolHandle_108c400;     // rva: 0x369ac98

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseShapeBuf_108c400(void* a_ptr) noexcept
{
    if (g_shapePoolHandle_108c400 != 2) {
        g_shapePool_108c400.RegisterHandle(&g_shapePoolHandle_108c400);
    }
    g_shapePool_108c400.Release(a_ptr, 0);
}

struct ShapeBinaryStream_108c400
{
    using ReadFn = std::uint32_t (*)(ShapeBinaryStream_108c400* a_self, void* a_data, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint8_t unk00[0x08];  // 0x00
    std::uint32_t pos;         // 0x08
    std::uint32_t unk0C;       // 0x0C
    ReadFn readFn;             // 0x10
};
static_assert(offsetof(ShapeBinaryStream_108c400, pos) == 0x08, "pos offset");
static_assert(offsetof(ShapeBinaryStream_108c400, readFn) == 0x10, "readFn offset");

struct ShapeStream_108c400
{
    std::uint8_t unk00[0x298];        // 0x000
    ShapeBinaryStream_108c400* istr;  // 0x298
};
static_assert(offsetof(ShapeStream_108c400, istr) == 0x298, "istr offset");

class bhkPackedNiTriStripsShape
{
public:
    virtual ~bhkPackedNiTriStripsShape();  // 0x00
    virtual void Slot01() = 0;             // 0x08
    virtual void Slot02() = 0;             // 0x10
    virtual void Slot03() = 0;             // 0x18
    virtual void Slot04() = 0;             // 0x20
    virtual void Slot05() = 0;             // 0x28
    virtual void Slot06() = 0;             // 0x30
    virtual void Slot07() = 0;             // 0x38
    virtual void Slot08() = 0;             // 0x40
    virtual void Slot09() = 0;             // 0x48
    virtual void Slot10() = 0;             // 0x50
    virtual void Slot11() = 0;             // 0x58
    virtual void Slot12() = 0;             // 0x60
    virtual void Slot13() = 0;             // 0x68
    virtual void Slot14() = 0;             // 0x70
    virtual void Slot15() = 0;             // 0x78
    virtual void Slot16() = 0;             // 0x80
    virtual void Slot17() = 0;             // 0x88
    virtual void Slot18() = 0;             // 0x90
    virtual void Slot19() = 0;             // 0x98
    virtual void Slot20() = 0;             // 0xA0
    virtual void Slot21() = 0;             // 0xA8
    virtual void Slot22() = 0;             // 0xB0
    virtual void Slot23() = 0;             // 0xB8
    virtual void Slot24() = 0;             // 0xC0
    virtual void Slot25() = 0;             // 0xC8
    virtual void Slot26() = 0;             // 0xD0
    virtual void Slot27() = 0;             // 0xD8
    virtual void Slot28() = 0;             // 0xE0
    virtual void Slot29() = 0;             // 0xE8
    virtual void Slot30() = 0;             // 0xF0
    virtual void Slot31() = 0;             // 0xF8
    virtual void Slot32() = 0;             // 0x100
    virtual void Slot33() = 0;             // 0x108
    virtual void Slot34() = 0;             // 0x110
    virtual void Slot35() = 0;             // 0x118
    virtual void Slot36() = 0;             // 0x120
    virtual void Slot37() = 0;             // 0x128
    virtual void Slot38() = 0;             // 0x130
    virtual void Slot39() = 0;             // 0x138
    virtual void Slot40() = 0;             // 0x140
    virtual void Slot41() = 0;             // 0x148
    virtual void Slot42() = 0;             // 0x150
    virtual void Slot43() = 0;             // 0x158
    virtual std::int32_t GetSerializedSize() = 0;  // 0x160

    std::int32_t Func45_140DE5550(ShapeStream_108c400* a_stream);  // compared: 0x108c400
};
