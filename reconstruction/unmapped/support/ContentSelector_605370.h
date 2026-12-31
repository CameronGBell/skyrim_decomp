// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentSettings_605370, ContentSelector_605370, g_settings_31e0138, CopyContent_58ef50, SelectContent, unk00, mode, slot00, slot28, slot50, a_dst, a_src: GUESS(low) STANDIN
// Content125ac80, String125ac80: from Content125ac80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Content125ac80.h"

struct ContentSettings_605370
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t mode;         // 10
};
static_assert(offsetof(ContentSettings_605370, mode) == 0x10, "mode offset");

extern ContentSettings_605370* g_settings_31e0138;

void CopyContent_58ef50(Content125ac80* a_dst, const Content125ac80* a_src);  // callee at 0x58ef50, declared only

class ContentSelector_605370
{
public:
    Content125ac80 SelectContent();  // compared: 0x605370

    Content125ac80 slot00;  // 00
    Content125ac80 slot28;  // 28
    Content125ac80 slot50;  // 50
};
static_assert(offsetof(ContentSelector_605370, slot28) == 0x28, "slot28 offset");
static_assert(offsetof(ContentSelector_605370, slot50) == 0x50, "slot50 offset");
