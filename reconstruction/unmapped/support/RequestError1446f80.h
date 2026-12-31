// Source exposure: mixed (the pinned listing and declarations from included project headers, with their community and sibling attributions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestError1446f80, Event1446f80, Text1446f80, Reporter1446f80, Retry1446f80: GUESS(low) STANDIN; error handling around the WinHTTP close helper
// OnFailure, Retry, Report, GetDescription, Format, AssignWide, Close, GetRetry, errorFormat1446f80: GUESS(low); inferred from call sites
#pragma once

#include "ServiceRequest.h"

extern const char errorFormat1446f80[];

struct Event1446f80
{
    std::size_t operation;
    std::uint32_t error;
};

template <std::size_t Room>
struct Text1446f80
{
    // Start empty in local storage.
    Text1446f80() : length(0)
    {
        local[0] = 0;
        heap.Clear();
    }

    // Convert a wide string including the terminator.
    explicit Text1446f80(const wchar_t* text) : length(0)
    {
        local[0] = 0;
        heap.Clear();
        AssignWide(text, RecordUpdates::CountWideCharacters_128ebf0(text) + 1);
    }

    // Use heap storage when the text has outgrown its inline buffer.
    const char* Data() const
    {
        const auto capacity = heap.Size();
        return capacity > 0 ? heap.begin : local;
    }
    Text1446f80& Format(const char*, ...);  // 0x1447890
    void AssignWide(const wchar_t*, std::size_t);  // 0x13e4c10
    HeapBlock<char> heap;
    std::size_t length;
    char local[Room];
};

class Reporter1446f80
{
public:
    virtual ~Reporter1446f80();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Report(const char*);
    InlineText<wchar_t, 256> GetDescription();  // 0x13d69e0
};

class Retry1446f80;
class RequestError1446f80
{
public:
    virtual ~RequestError1446f80();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Retry(Retry1446f80*);
    Retry1446f80* GetRetry();  // 0x14766d0
    void Close();  // 0x1446a90
    void OnFailure(const Event1446f80& event);

    std::uint8_t unk08[0x38];
    Reporter1446f80* reporter;
    std::uint8_t unk48[0x14];
    bool retried;
    std::uint8_t unk5D[0x17];
    std::uint32_t lastError;
};
