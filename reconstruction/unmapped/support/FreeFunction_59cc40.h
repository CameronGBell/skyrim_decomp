// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function59cc40, OutPtr_59cc40, Request_59cc40, StbCtx_59cc40, ScrapBuf_59cc40, MemMgr_59cc40, Sub20_59cc40, Mgr_59cc40, DecodeImage_5a43e0, CopyMem_10c240, MemMgrEnsure_cde810, ResizeTexture_59ca00, g_memState_369ac98, g_memMgr_369a810, g_mgr_369b060: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct OutPtr_59cc40
{
    OutPtr_59cc40() : ptr(nullptr) {}
    OutPtr_59cc40(const OutPtr_59cc40& a_other) : ptr(a_other.ptr) {}

    void* ptr;  // 00
};
static_assert(sizeof(OutPtr_59cc40) == 0x08, "OutPtr_59cc40 size");

struct Request_59cc40
{
    std::uint64_t       unk00[2];      // 00
    bool                resizeFlag10;  // 10
    std::int32_t        targetW14;     // 14
    std::int32_t        targetH18;     // 18
    const std::uint8_t* data20;        // 20
    std::uint64_t       unk28;         // 28
    std::int32_t        dataSize30;    // 30
    std::int32_t        width34;       // 34
    std::int32_t        height38;      // 38
};
static_assert(offsetof(Request_59cc40, resizeFlag10) == 0x10, "Request_59cc40::resizeFlag10 offset");
static_assert(offsetof(Request_59cc40, data20) == 0x20, "Request_59cc40::data20 offset");
static_assert(offsetof(Request_59cc40, dataSize30) == 0x30, "Request_59cc40::dataSize30 offset");
static_assert(offsetof(Request_59cc40, width34) == 0x34, "Request_59cc40::width34 offset");
static_assert(offsetof(Request_59cc40, height38) == 0x38, "Request_59cc40::height38 offset");

struct StbCtx_59cc40
{
    void InitFromMemory(const std::uint8_t* a_buf, std::int32_t a_len)
    {
        readFn10 = 0;
        buflen30 = 0;
        bufCurC8 = a_buf;
        bufStartB8 = a_buf;
        bufEndC0 = a_buf + a_len;
    }

    std::uint64_t       unk00[2];     // 00
    std::uint64_t       readFn10;     // 10
    std::uint64_t       unk18[3];     // 18
    std::int32_t        buflen30;     // 30
    std::uint8_t        unk34[0x84];  // 34
    const std::uint8_t* bufStartB8;   // B8
    const std::uint8_t* bufEndC0;     // C0
    const std::uint8_t* bufCurC8;     // C8
};
static_assert(offsetof(StbCtx_59cc40, readFn10) == 0x10, "StbCtx_59cc40::readFn10 offset");
static_assert(offsetof(StbCtx_59cc40, buflen30) == 0x30, "StbCtx_59cc40::buflen30 offset");
static_assert(offsetof(StbCtx_59cc40, bufStartB8) == 0xB8, "StbCtx_59cc40::bufStartB8 offset");
static_assert(sizeof(StbCtx_59cc40) == 0xD0, "StbCtx_59cc40 size");

struct ScrapBuf_59cc40
{
    ScrapBuf_59cc40(std::size_t a_size, std::uint32_t a_align);  // callee at 0xcddf40
    ~ScrapBuf_59cc40();                                          // callee at 0xcddfd0

    std::uint8_t* data;  // 00
};
static_assert(sizeof(ScrapBuf_59cc40) == 0x08, "ScrapBuf_59cc40 size");

struct MemMgr_59cc40
{
    void Deallocate(void* a_ptr, bool a_aligned);  // callee at 0xcde6a0
};

struct Sub20_59cc40
{
    OutPtr_59cc40 CreateTexture(std::uint8_t* a_pixels, std::int32_t a_width, std::int32_t a_height);  // callee at 0x1173510
};

struct Mgr_59cc40
{
    std::uint64_t unk00[4];  // 00
    Sub20_59cc40* sub20;     // 20
};
static_assert(offsetof(Mgr_59cc40, sub20) == 0x20, "Mgr_59cc40::sub20 offset");

extern std::uint32_t g_memState_369ac98;  // data at 0x369ac98
extern MemMgr_59cc40 g_memMgr_369a810;    // data at 0x369a810
extern Mgr_59cc40*   g_mgr_369b060;       // data at 0x369b060

std::uint8_t* DecodeImage_5a43e0(StbCtx_59cc40* a_ctx, std::int32_t* a_w, std::int32_t* a_h, std::int32_t* a_comp, std::int32_t a_reqComp);  // callee at 0x5a43e0
int           CopyMem_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);                                     // callee at 0x10c240
void          MemMgrEnsure_cde810(MemMgr_59cc40* a_mgr, std::uint32_t* a_state);                                                              // callee at 0xcde810
OutPtr_59cc40 ResizeTexture_59ca00(std::uint8_t* a_pixels, std::int32_t a_w, std::int32_t a_h, std::int32_t a_dstW, std::int32_t a_dstH);     // callee at 0x59ca00

OutPtr_59cc40 Function59cc40(Request_59cc40* a_req);  // compared: 0x59cc40
