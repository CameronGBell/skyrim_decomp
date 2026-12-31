// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1543d00, Obj_1543d00, RenderTargetMgr_1543d00, Renderer_1543d00, g_flag_20d8ad8, g_val_20d8af0, g_val_20d8b08, g_val_20d8b20, g_flag_20d8b38, g_flag_20d8b50, g_dst_34363b0, g_dst_34363b4, g_dst_34363b8, g_dst_34363bc, g_dst_34363bd, g_rtm_3335600, g_renderer_3331f40: GUESS(low) STANDIN
// SetDepthStencil_1015670, SetRenderTarget_10155b0, GetDepthStencil_1015790, SetClearColor_100a3f0, Clear_100a050, RestoreClearColor_100a460, kNoDepthTarget, kDepthMode, kTargetSlot, kClearFlags, kTarget49, kTarget47, kTarget48, kTarget46, unk00, unk08, enabled10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RenderTargetMgr_1543d00
{
    static constexpr std::int32_t  kNoDepthTarget = -1;
    static constexpr std::uint32_t kDepthMode = 3u;
    static constexpr std::uint32_t kTargetSlot = 0u;
    static constexpr std::uint32_t kClearFlags = 0u;
    static constexpr std::uint32_t kTarget49 = 0x49u;
    static constexpr std::uint32_t kTarget47 = 0x47u;
    static constexpr std::uint32_t kTarget48 = 0x48u;
    static constexpr std::uint32_t kTarget46 = 0x46u;

    void         SetDepthStencil_1015670(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_flag);  // external: 0x1015670
    void         SetRenderTarget_10155b0(std::uint32_t a_slot, std::uint32_t a_target, std::uint32_t a_mode, bool a_flag);  // external: 0x10155b0
    std::int32_t GetDepthStencil_1015790();                                                                                 // external: 0x1015790
};

struct Renderer_1543d00
{
    void SetClearColor_100a3f0(float a_r, float a_g, float a_b, float a_a);  // external: 0x100a3f0
    void Clear_100a050(std::uint32_t a_flags);                               // external: 0x100a050
    void RestoreClearColor_100a460();                                        // external: 0x100a460
};

extern bool  g_flag_20d8ad8;
extern float g_val_20d8af0;
extern float g_val_20d8b08;
extern float g_val_20d8b20;
extern bool  g_flag_20d8b38;
extern bool  g_flag_20d8b50;

extern float g_dst_34363b0;
extern float g_dst_34363b4;
extern float g_dst_34363b8;
extern bool  g_dst_34363bc;
extern bool  g_dst_34363bd;

extern RenderTargetMgr_1543d00 g_rtm_3335600;
extern Renderer_1543d00        g_renderer_3331f40;

struct Obj_1543d00
{
    void*         unk00;      // 00
    void*         unk08;      // 08
    bool          enabled10;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(Obj_1543d00, unk08) == 0x8, "Obj_1543d00::unk08 offset");
static_assert(offsetof(Obj_1543d00, enabled10) == 0x10, "Obj_1543d00::enabled10 offset");
static_assert(offsetof(Obj_1543d00, unk14) == 0x14, "Obj_1543d00::unk14 offset");

Obj_1543d00* Function1543d00(Obj_1543d00* a_self, void* a_arg1, void* a_arg2);  // compared: 0x1543d00
