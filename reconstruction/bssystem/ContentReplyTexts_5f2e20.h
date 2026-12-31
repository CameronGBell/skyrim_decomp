// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ReplyText, ReplyStatus: from ContentReply_5f30a0.h, labelled there
// ContentReplyTexts, text38, text48, a_code, a_message, a_kind, a_text38, a_text48: GUESS(low)
#pragma once

#include <cstdint>

#include "ContentReply_5f30a0.h"

// A reply that carries two texts.
struct ContentReplyTexts : public ReplyStatus
{
    ContentReplyTexts(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const char* a_text38, const char* a_text48);  // compared: 0x5f2e20

    ReplyText text38;  // 38
    ReplyText text48;  // 48
};
static_assert(sizeof(ContentReplyTexts) == 0x58, "ContentReplyTexts size");
