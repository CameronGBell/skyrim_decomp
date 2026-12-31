// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction of an HTTP download progress handler that updates received/remaining byte counts, logs overflows, polls for more data, and signals completion or errors.
// Function13757f0, Info_13757f0, Request_13757f0, LogFilter_13757f0, LogEnabled_13757f0, LogLevel_13757f0, LogCheck2_13757f0, LogWrite1_13757f0, LogWrite2_13757f0, g_unknownLength_13757f0, g_logChannel_13757f0, g_logFmt_13757f0, g_queryData_13757f0, g_getLastError_13757f0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Info_13757f0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual const char* GetUrl() const;
};

struct Request_13757f0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void OnError(std::uint64_t a_code);

    void Finish1375120();
    void FinishError1375460(std::uint64_t a_code);

    std::uint8_t unk08[0x160];
    Info_13757f0* info168;
    std::uint8_t unk170[0x18];
    std::uint32_t expectedBytes188;
    std::uint32_t unk18C;
    std::uint64_t contentLength190;
    std::uint64_t remainingBytes198;
    std::uint8_t unk1A0[0x70];
    std::atomic<std::uint32_t> state210;
    std::uint32_t unk214;
    void* requestHandle218;
    std::uint32_t bytesReceived220;
    std::uint32_t lastError224;
    std::uint8_t unk228[0xFC2];
    std::atomic<bool> completed11EA;
};

static_assert(offsetof(Request_13757f0, info168) == 0x168, "Request_13757f0::info168 offset");
static_assert(offsetof(Request_13757f0, expectedBytes188) == 0x188, "Request_13757f0::expectedBytes188 offset");
static_assert(offsetof(Request_13757f0, contentLength190) == 0x190, "Request_13757f0::contentLength190 offset");
static_assert(offsetof(Request_13757f0, remainingBytes198) == 0x198, "Request_13757f0::remainingBytes198 offset");
static_assert(offsetof(Request_13757f0, state210) == 0x210, "Request_13757f0::state210 offset");
static_assert(offsetof(Request_13757f0, requestHandle218) == 0x218, "Request_13757f0::requestHandle218 offset");
static_assert(offsetof(Request_13757f0, bytesReceived220) == 0x220, "Request_13757f0::bytesReceived220 offset");
static_assert(offsetof(Request_13757f0, lastError224) == 0x224, "Request_13757f0::lastError224 offset");
static_assert(offsetof(Request_13757f0, completed11EA) == 0x11EA, "Request_13757f0::completed11EA offset");

extern const std::uint64_t g_unknownLength_13757f0;
extern std::uint32_t g_logChannel_13757f0;
extern const char g_logFmt_13757f0[];

bool LogFilter_13757f0(std::uint32_t a_channel, std::int32_t a_level);
bool LogEnabled_13757f0();
std::int32_t LogLevel_13757f0(std::uint32_t a_channel);
bool LogCheck2_13757f0(std::int32_t a_level, std::uint32_t a_channel);
void LogWrite1_13757f0(std::int32_t a_level, const char* a_fmt, const char* a_url);
void LogWrite2_13757f0(std::int32_t a_level, const char* a_fmt, const char* a_url);

extern std::int32_t (*g_queryData_13757f0)(void*, void*);
extern std::uint32_t (*g_getLastError_13757f0)();

void Function13757f0(Request_13757f0* a_self, std::uint32_t a_bytesRead);
