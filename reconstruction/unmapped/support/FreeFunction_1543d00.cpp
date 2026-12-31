// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1543d00 Function1543d00
// Adapted bodies: none.
#include "FreeFunction_1543d00.h"

// Initializes the object and, when enabled, clears four render targets while preserving depth and clear color state.
Obj_1543d00* Function1543d00(Obj_1543d00* a_self, void* a_arg1, void* a_arg2)
{
    a_self->unk00 = a_arg1;
    a_self->unk08 = a_arg2;

    g_dst_34363b0 = g_val_20d8b08;
    g_dst_34363b8 = g_val_20d8af0;
    g_dst_34363b4 = g_val_20d8b20;
    g_dst_34363bc = g_flag_20d8b38;
    g_dst_34363bd = g_flag_20d8b50;

    a_self->unk14 = 0u;
    a_self->enabled10 = g_flag_20d8ad8;
    if (g_flag_20d8ad8) {
        g_rtm_3335600.SetDepthStencil_1015670(
            RenderTargetMgr_1543d00::kNoDepthTarget, RenderTargetMgr_1543d00::kDepthMode, RenderTargetMgr_1543d00::kTargetSlot, false);
        g_renderer_3331f40.SetClearColor_100a3f0(0.0f, 0.0f, 0.0f, 0.0f);
        g_rtm_3335600.SetRenderTarget_10155b0(
            RenderTargetMgr_1543d00::kTargetSlot, RenderTargetMgr_1543d00::kTarget49, RenderTargetMgr_1543d00::kTargetSlot, true);
        g_renderer_3331f40.Clear_100a050(RenderTargetMgr_1543d00::kClearFlags);
        g_rtm_3335600.SetRenderTarget_10155b0(
            RenderTargetMgr_1543d00::kTargetSlot, RenderTargetMgr_1543d00::kTarget47, RenderTargetMgr_1543d00::kTargetSlot, true);
        g_renderer_3331f40.Clear_100a050(RenderTargetMgr_1543d00::kClearFlags);
        g_rtm_3335600.SetRenderTarget_10155b0(
            RenderTargetMgr_1543d00::kTargetSlot, RenderTargetMgr_1543d00::kTarget48, RenderTargetMgr_1543d00::kTargetSlot, true);
        g_renderer_3331f40.Clear_100a050(RenderTargetMgr_1543d00::kClearFlags);
        g_rtm_3335600.SetRenderTarget_10155b0(
            RenderTargetMgr_1543d00::kTargetSlot, RenderTargetMgr_1543d00::kTarget46, RenderTargetMgr_1543d00::kTargetSlot, true);
        g_renderer_3331f40.Clear_100a050(RenderTargetMgr_1543d00::kClearFlags);
        g_renderer_3331f40.RestoreClearColor_100a460();
        const std::int32_t target = g_rtm_3335600.GetDepthStencil_1015790();
        g_rtm_3335600.SetDepthStencil_1015670(target, RenderTargetMgr_1543d00::kDepthMode, RenderTargetMgr_1543d00::kTargetSlot, false);
    }

    return a_self;
}
