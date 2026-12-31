// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// GatherCookieEntropy: GUESS(medium); named after what the code does
// SystemTimeValue, SystemTimeValue::fileTime, SystemTimeValue::ticks: GUESS(low); one 64-bit value filled as a FILETIME
// kCookieMask: GUESS(medium); keeps the low 48 bits
#pragma once

#include <cstdint>

// FileTimeParts, CounterValue, ticks, parts, low, high, a_time, a_value: GUESS(low) STANDIN; two words of a file time or counter value
// GetSystemTimeAsFileTime, GetCurrentThreadId, GetCurrentProcessId, QueryPerformanceCounter: OBSERVED; imported Windows functions
struct FileTimeParts
{
    std::uint32_t low;
    std::uint32_t high;
};

union CounterValue
{
    FileTimeParts parts;
    std::int64_t ticks;
};

extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(FileTimeParts* a_time);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(CounterValue* a_value);

// A system time that is filled as a FILETIME and read as one number.
union SystemTimeValue
{
    FileTimeParts fileTime;
    std::uint64_t ticks;
};

constexpr std::uint64_t kCookieMask = 0xFFFFFFFFFFFF;

std::uint64_t GatherCookieEntropy();  // compared: 0x15a95c0
