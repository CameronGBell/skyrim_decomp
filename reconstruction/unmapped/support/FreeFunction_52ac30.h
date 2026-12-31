// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, 2013 map names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; array template reused from included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer_52ac30, RenderTargetManager_52ac30, ImageSpaceManager_52ac30, Point2_52ac30, RipplePair_52ac30, RippleMapItem_52ac30, RippleMap_52ac30, RippleManager_52ac30: GUESS(low) STANDIN
// g_maxIdleTime_52ac30, g_clearChannel_52ac30, g_frameDelta_52ac30, g_clearColorVec_52ac30, g_renderer_52ac30, g_rtManager_52ac30, g_imageSpace_52ac30, g_cullMode_52ac30, g_dirtyFlags_52ac30, g_updating_52ac30, g_active_52ac30, g_targetA_52ac30, g_targetB_52ac30, g_ripplePlus_52ac30, g_ripplePts_52ac30, g_colorOut_52ac30, Function52ac30: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: from included header, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Renderer_52ac30
{
    void UpdateViewPort(std::uint32_t a_w, std::uint32_t a_h, bool a_full);  // callee at 0x1009960
    void Clear(std::uint32_t a_flags);                                        // callee at 0x100a050
    void SetClearColors(float a_r, float a_g, float a_b, float a_a);          // callee at 0x100a3f0
    void RestoreClearColor();                                                 // callee at 0x100a460
};

struct RenderTargetManager_52ac30
{
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_update);  // callee at 0x10155b0
};

struct ImageSpaceManager_52ac30
{
    void RenderEffect(std::uint32_t a_effect, std::uint32_t a_src, std::uint32_t a_dst, void* a_param);  // callee at 0x14ee060
};

struct Point2_52ac30
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2_52ac30) == 0x8, "layout");

struct RipplePair_52ac30
{
    Point2_52ac30 first;   // 00
    Point2_52ac30 second;  // 08
};
static_assert(sizeof(RipplePair_52ac30) == 0x10, "layout");

struct RippleMapItem_52ac30
{
    RippleMapItem_52ac30* next;  // 00
    std::uint32_t         key;   // 08
    RipplePair_52ac30*    val;   // 10
};
static_assert(offsetof(RippleMapItem_52ac30, val) == 0x10, "layout");

struct RippleMap_52ac30
{
    virtual ~RippleMap_52ac30();                                        // 00
    virtual std::uint32_t HashIndex(const std::uint32_t& a_key) const;  // 08

    inline RippleMapItem_52ac30* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < hashSize; ++i) {
            if (hashTable[i] != nullptr) {
                return hashTable[i];
            }
        }
        return nullptr;
    }

    inline void GetNext(RippleMapItem_52ac30*& a_pos, std::uint32_t& a_key, RipplePair_52ac30*& a_val) const
    {
        RippleMapItem_52ac30* const cur = a_pos;
        a_val = cur->val;
        if (cur->next != nullptr) {
            a_pos = cur->next;
        } else {
            a_key = cur->key;
            std::uint32_t idx = HashIndex(a_key) + 1;
            for (; idx < hashSize; ++idx) {
                if (hashTable[idx] != nullptr) {
                    a_pos = hashTable[idx];
                    return;
                }
            }
            a_pos = nullptr;
        }
    }

    std::uint32_t          hashSize;   // 08
    RippleMapItem_52ac30** hashTable;  // 10
};
static_assert(offsetof(RippleMap_52ac30, hashSize) == 0x08, "layout");
static_assert(offsetof(RippleMap_52ac30, hashTable) == 0x10, "layout");

struct RippleManager_52ac30
{
    std::uint8_t    unk00[0xC8];  // 00
    bool            needsClear;   // C8
    std::uint8_t    unkC9[0x0B];  // C9
    float           idleTime;     // D4
    RippleMap_52ac30 ripples;     // D8
};
static_assert(offsetof(RippleManager_52ac30, needsClear) == 0xC8, "layout");
static_assert(offsetof(RippleManager_52ac30, idleTime) == 0xD4, "layout");
static_assert(offsetof(RippleManager_52ac30, ripples) == 0xD8, "layout");

extern const float               g_maxIdleTime_52ac30;   // data at 0x1b5be80
extern const float               g_clearChannel_52ac30;  // data at 0x1b5be14
extern float                     g_frameDelta_52ac30;    // data at 0x20d68d4
extern const __m128              g_clearColorVec_52ac30; // data at 0x18e5f70
extern Renderer_52ac30           g_renderer_52ac30;      // data at 0x3331f40
extern RenderTargetManager_52ac30 g_rtManager_52ac30;    // data at 0x3335600
extern ImageSpaceManager_52ac30* g_imageSpace_52ac30;    // data at 0x33d40a0
extern std::uint32_t             g_cullMode_52ac30;      // data at 0x20cfcb0
extern std::uint32_t             g_dirtyFlags_52ac30;    // data at 0x20cfc00
extern bool                      g_updating_52ac30;      // data at 0x3486900
extern bool                      g_active_52ac30;        // data at 0x3486902
extern std::uint32_t             g_targetA_52ac30;       // data at 0x348690c
extern std::uint32_t             g_targetB_52ac30;       // data at 0x3486910
extern BSTArray<Point2_52ac30, BSTArrayHeapAllocator> g_ripplePlus_52ac30;  // data at 0x3486928
extern BSTArray<Point2_52ac30, BSTArrayHeapAllocator> g_ripplePts_52ac30;   // data at 0x3486940
extern float                     g_colorOut_52ac30[4];   // data at 0x3486988

void Function52ac30(RippleManager_52ac30* a_self);  // compared: 0x52ac30
