// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Msg_59a5e0, ResultBuf_59a5e0, g_handler_59a5e0, g_altHandler_59a5e0, ReadMessage_59a2f0, FindField_597320, BuildResult_584b00, OnMissingField_5985d0, NotifyHandler_57f5d0, OnErrorAlt_598f10, OnErrorDefault_598cd0, ReportCode_598760, Function59a5e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Msg_59a5e0 {
    Msg_59a5e0();
    ~Msg_59a5e0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(sizeof(Msg_59a5e0) == 0x28, "Msg_59a5e0 size");

struct ResultBuf_59a5e0 {
    void Dispatch_5988a0(std::int64_t index);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(ResultBuf_59a5e0) == 0x30, "ResultBuf_59a5e0 size");

extern void* g_handler_59a5e0;
extern void* g_altHandler_59a5e0;

std::int32_t ReadMessage_59a2f0(std::shared_ptr<void> conn, Msg_59a5e0* msg, std::uint32_t* outFlags);
std::int64_t FindField_597320(Msg_59a5e0* msg, std::uint32_t codeA, std::uint32_t codeB);
ResultBuf_59a5e0* BuildResult_584b00(ResultBuf_59a5e0* out, Msg_59a5e0* msg);
void OnMissingField_5985d0();
void NotifyHandler_57f5d0(void* handler, std::uint32_t code);
void OnErrorAlt_598f10();
void OnErrorDefault_598cd0(std::int32_t errorCode);
void ReportCode_598760(std::uint32_t category, std::int32_t code);
bool Function59a5e0(std::shared_ptr<void> conn);  // compared: 0x59a5e0
