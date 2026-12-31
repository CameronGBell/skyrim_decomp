// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, 2013 map names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; array template reused from included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52ac30 Function52ac30
// Adapted bodies: BSTArray::Add from bscore/BSTArray_ce0a20.h
#include "FreeFunction_52ac30.h"

static inline void SetCullMode_52ac30(std::uint32_t a_mode)
{
    if (g_cullMode_52ac30 != a_mode) {
        g_cullMode_52ac30 = a_mode;
        g_dirtyFlags_52ac30 |= 0x80u;
    }
}

void Function52ac30(RippleManager_52ac30* a_self)
{
    if (g_maxIdleTime_52ac30 > a_self->idleTime) {
        if (a_self->needsClear) {
            const float c = g_clearChannel_52ac30;
            g_renderer_52ac30.SetClearColors(c, c, c, c);
            SetCullMode_52ac30(4);
            g_rtManager_52ac30.SetRenderTarget(0, 8, 0, false);
            g_rtManager_52ac30.SetRenderTarget(1, -1, 3, false);
            g_renderer_52ac30.UpdateViewPort(0, 0, true);
            g_renderer_52ac30.Clear(0);
            g_renderer_52ac30.RestoreClearColor();
            SetCullMode_52ac30(1);
            g_targetA_52ac30 = 8;
            g_targetB_52ac30 = 9;
            a_self->needsClear = false;
        }

        g_updating_52ac30 = true;
        // Stores the four-component clear color vector to unaligned global storage.
        _mm_storeu_ps(g_colorOut_52ac30, g_clearColorVec_52ac30);

        RippleMapItem_52ac30* pos = a_self->ripples.GetFirstPos();
        while (pos != nullptr) {
            std::uint32_t      key;
            RipplePair_52ac30* val;
            a_self->ripples.GetNext(pos, key, val);
            if (val != nullptr) {
                g_ripplePlus_52ac30.Add(val->first);
                g_ripplePts_52ac30.Add(val->second);
            }
        }

        if (g_ripplePlus_52ac30.QSize() != 0) {
            a_self->idleTime = 0.0f;
        } else {
            a_self->idleTime += g_frameDelta_52ac30;
        }

        g_imageSpace_52ac30->RenderEffect(0x1F, g_targetA_52ac30, g_targetA_52ac30, nullptr);
        g_updating_52ac30 = false;
    } else {
        g_active_52ac30 = false;
        a_self->needsClear = true;
    }
}
