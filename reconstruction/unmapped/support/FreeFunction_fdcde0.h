// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_fdcde0, LogContext_fdcde0, SystemFile_fdcde0, g_logEnabled_fdcde0, g_logLock_fdcde0, g_logContext_fdcde0, g_loggingHeader_fdcde0, g_defaultLabel_fdcde0, g_headerFormat_fdcde0, Functionfdcde0: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_fdcde0
{
    void*         debugInfo00;
    std::int32_t  lockCount08;
    std::int32_t  recursionCount0C;
    void*         owningThread10;
    void*         lockSemaphore18;
    std::size_t   spinCount20;
};

static_assert(sizeof(CriticalSection_fdcde0) == 0x28, "CriticalSection_fdcde0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_fdcde0* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_fdcde0* a_section);

struct LogContext_fdcde0
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    char          label0C[0xFC];
    char          detail108[1];
};

static_assert(offsetof(LogContext_fdcde0, label0C) == 0x0C, "label0C offset");
static_assert(offsetof(LogContext_fdcde0, detail108) == 0x108, "detail108 offset");

struct SystemFile_fdcde0
{
    static constexpr std::uint32_t kErrorMask = 0x5FFFFFFFu;
    static constexpr std::uint32_t kStickyMask = 0xA0000000u;

    SystemFile_fdcde0(
        const char*   a_path,
        std::uint32_t a_mode,
        std::uint32_t a_access,
        bool          a_arg4,
        void*         a_arg5);  // callee at 0xebfd70

    ~SystemFile_fdcde0();  // callee at 0xebfdc0

    std::uint32_t Write(const void* a_data, std::size_t a_size, std::size_t& a_written);  // callee at 0xec0600
    std::uint32_t Flush();                                                                 // callee at 0xec0760

    std::uint32_t flags00;
    std::uint32_t unk04;
    void*         handle08;
};

static_assert(sizeof(SystemFile_fdcde0) == 0x10, "SystemFile_fdcde0 size");

extern bool                   g_logEnabled_fdcde0;     // 0x20cf718
extern CriticalSection_fdcde0 g_logLock_fdcde0;        // 0x332df10
extern LogContext_fdcde0*     g_logContext_fdcde0;     // 0x332dee8
extern bool                   g_loggingHeader_fdcde0;  // 0x332df38
extern const char             g_defaultLabel_fdcde0[]; // 0x17eaaa0
extern const char             g_headerFormat_fdcde0[]; // 0x1a6be00

bool Functionfdcde0(const char* a_path, const char* a_text, bool a_flush);  // compared: 0xfdcde0
