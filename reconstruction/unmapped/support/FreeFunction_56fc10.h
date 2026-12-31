// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// ContentMenu_56fc10, ImageArray_56fc10, TailPool_56fc10: GUESS(low) STANDIN
// ClearImages_575d80, callback08, movie48, unk50, unk68, unk80, unk98, unkB0, text, images, unkF8, unk100, unk110, unk120, unk128, unk138, unk148, unk158, flags, pool, capacity, objects, context, unk18, array20, unk28, unk30, unk38, array40, unk48, a_array, a_free: GUESS(low)
// Array1790e30, BSString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, GFxMovieView, GFxValue, GPtr: from unmapped/support/Array1790e30.h, bscore/BSString_10d710.h, bscore/BSTArray_3c39c0.h, skyrim/interface/IMenu_116ed80.h and bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bsscaleform/GFxValue.h"
#include "../../skyrim/interface/IMenu_116ed80.h"
#include "Array1790e30.h"

class ImageArray_56fc10;
void ClearImages_575d80(ImageArray_56fc10* a_array, bool a_free);  // callee at 0x575d80, declared only

class ImageArray_56fc10 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~ImageArray_56fc10() { ClearImages_575d80(this, true); }
};
static_assert(sizeof(ImageArray_56fc10) == 0x18, "ImageArray_56fc10 size");

class TailPool_56fc10
{
public:
    ~TailPool_56fc10();  // callee at 0x5767b0, declared only

    std::uint32_t capacity;  // 00
    void*         objects;   // 08
    void*         context;   // 10
    std::uint64_t unk18;     // 18
    void*         array20;   // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    void*         array40;   // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
};
static_assert(sizeof(TailPool_56fc10) == 0x58, "TailPool_56fc10 size");

class ContentMenu_56fc10
{
public:
    virtual ~ContentMenu_56fc10();  // compared: 0x56fc10

    std::function<void(std::uint32_t)>              callback08;  // 008
    GPtr<GFxMovieView>                              movie48;     // 048
    GFxValue                                        unk50;       // 050
    GFxValue                                        unk68;       // 068
    GFxValue                                        unk80;       // 080
    GFxValue                                        unk98;       // 098
    Array1790e30                                    unkB0;       // 0B0
    BSTArray<char>                                  text;        // 0C8
    ImageArray_56fc10                               images;      // 0E0
    std::uint64_t                                   unkF8;       // 0F8
    BSString                                        unk100;      // 100
    BSString                                        unk110;      // 110
    std::uint32_t                                   unk120;      // 120
    BSString                                        unk128;      // 128
    BSString                                        unk138;      // 138
    BSString                                        unk148;      // 148
    std::uint32_t                                   unk158;      // 158
    std::uint32_t                                   flags;       // 15C
    TailPool_56fc10                                 pool;        // 160
};
static_assert(offsetof(ContentMenu_56fc10, movie48) == 0x48, "ContentMenu_56fc10::movie48 offset");
static_assert(offsetof(ContentMenu_56fc10, unkB0) == 0xB0, "ContentMenu_56fc10::unkB0 offset");
static_assert(offsetof(ContentMenu_56fc10, text) == 0xC8, "ContentMenu_56fc10::text offset");
static_assert(offsetof(ContentMenu_56fc10, images) == 0xE0, "ContentMenu_56fc10::images offset");
static_assert(offsetof(ContentMenu_56fc10, unk100) == 0x100, "ContentMenu_56fc10::unk100 offset");
static_assert(offsetof(ContentMenu_56fc10, pool) == 0x160, "ContentMenu_56fc10::pool offset");
