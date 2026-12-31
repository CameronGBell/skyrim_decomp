// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5f2e20 ContentReplyTexts::ContentReplyTexts
// CI hash: 0x5f2e20 ??0ContentReplyTexts@@QEAA@IPEBDI00@Z
// Adapted bodies: the compared body, after the constructor of ContentReply in ContentReply_5f30a0.h
#include "ContentReplyTexts_5f2e20.h"

// Fills the status and copies both texts.
ContentReplyTexts::ContentReplyTexts(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const char* a_text38, const char* a_text48) :
    ReplyStatus(a_code, a_message, a_kind),
    text38(a_text38),
    text48(a_text48)
{
}
