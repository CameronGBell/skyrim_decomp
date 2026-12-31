// Source exposure: mixed (the pinned image listing; the executable's run-time type information; accepted headers BSString.h and BSAsyncRequest_12b1fc0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BNetStreamStatus, MarketplaceStreamRequest_1296270, MarketplaceDownload_1296270: EXE_RTTI STANDIN; partial views
// Function1296270, StreamString_1296270, StreamData_1296270, DownloadInfo_1296270, StreamCallback_1296270, SendDownloadBegin_1296270, StartStream_1296270, g_requestName_1ad3e68: GUESS(low)
// Set, c_str, GetPath, GetDownloadInfo, Slot01, Slot02, Slot04, Slot05, _data, _size, _capacity, unk00, unk08, unk0C, unk18, unk40, unk58, fileSize, unk70, unk80, unk90, url, path, size, streamData, a_download, a_target, a_content, a_callback, a_text, a_length, a_size, a_memory, a_path, a_out, a_info, a_url, a_streamData, a_proxy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <utility>

#include "bscore/BSString.h"
#include "unmapped/support/BSAsyncRequest_12b1fc0.h"

namespace BSPlatform
{
    enum BNetStreamStatus : int;
}

// noinline: the pinned image keeps _Reset_move out-of-line at 0x1296780.
extern template void std::_Func_class<void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BNetStreamStatus, std::uint8_t*, std::uint64_t>::_Reset_move(_Func_class&&);

using StreamCallback_1296270 = std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BNetStreamStatus, std::uint8_t*, std::uint64_t)>;

// Owning string layout matching BSString with inline teardown and out-of-line Set.
class StreamString_1296270
{
public:
    // Starts empty.
    StreamString_1296270() : _data(nullptr), _size(0), _capacity(0) {}

    // Copies the given C string into the buffer.
    explicit StreamString_1296270(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text, 0); }

    // Releases the heap buffer when allocated.
    ~StreamString_1296270()
    {
        if (_data) {
            delete[] _data;
            _data = nullptr;
        }
    }

    // Returns the stored text or an empty string literal when null.
    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }

    // Replaces the string contents; callee at 0x10d710.
    bool Set(const char* a_text, std::uint32_t a_length = 0);

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(StreamString_1296270) == 0x10, "StreamString_1296270 size");

// Payload describing the target stream to download.
struct StreamData_1296270
{
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Frees through the sized delete helper at 0x15a743c.
    static void operator delete(void* a_memory, std::size_t a_size);

    // Initializes stream fields and copies the local path.
    StreamData_1296270(std::uint64_t a_target, std::uint64_t a_content, const char* a_path, std::uint64_t a_size) :
        unk00(a_target),
        unk08(a_content),
        path(a_path),
        size(a_size)
    {
    }

    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    StreamString_1296270 path;   // 10
    std::uint64_t        size;   // 20
};
static_assert(sizeof(StreamData_1296270) == 0x28, "StreamData_1296270 size");

// Download metadata passed to the begin-download telemetry event.
struct DownloadInfo_1296270
{
    void* unk00 = nullptr;  // 00
    void* unk08 = nullptr;  // 08
    void* unk10 = nullptr;  // 10
};
static_assert(sizeof(DownloadInfo_1296270) == 0x18, "DownloadInfo_1296270 size");

// Partial view of BSPlatform::BSBNETFile::marketplaceDownload for starting a mod stream.
class MarketplaceDownload_1296270
{
public:
    virtual ~MarketplaceDownload_1296270();                      // 00
    virtual void Slot01();                                       // 01
    virtual void Slot02();                                       // 02
    virtual void GetPath(StreamString_1296270& a_out);           // 03
    virtual void Slot04();                                       // 04
    virtual void Slot05();                                       // 05
    virtual void GetDownloadInfo(DownloadInfo_1296270& a_out);   // 06

    StreamString_1296270 unk08;     // 08
    std::uint64_t        unk18[5];  // 18
    std::uint64_t        unk40[3];  // 40
    StreamString_1296270 unk58;     // 58
    std::uint64_t        fileSize;  // 68
    StreamString_1296270 unk70;     // 70
    StreamString_1296270 unk80;     // 80
    StreamString_1296270 unk90;     // 90
    StreamString_1296270 url;       // A0
};
static_assert(offsetof(MarketplaceDownload_1296270, fileSize) == 0x68, "MarketplaceDownload_1296270::fileSize offset");
static_assert(offsetof(MarketplaceDownload_1296270, url) == 0xA0, "MarketplaceDownload_1296270::url offset");
static_assert(sizeof(MarketplaceDownload_1296270) == 0xB0, "MarketplaceDownload_1296270 size");

// Async request tracking a marketplace mod stream download.
class MarketplaceStreamRequest_1296270 : public BSPlatform::BSAsyncRequest<StreamCallback_1296270>
{
public:
    // Constructs the async request with its callback and stream state.
    MarketplaceStreamRequest_1296270(const bnet::AsyncOperationProxy& a_proxy, StreamCallback_1296270&& a_callback, StreamData_1296270* a_streamData) :
        BSAsyncRequest<StreamCallback_1296270>(a_proxy, std::move(a_callback)),
        streamData(a_streamData),
        unk90(false)
    {
    }

    ~MarketplaceStreamRequest_1296270() override;  // 00

    StreamData_1296270* streamData;  // 88
    bool                unk90;       // 90
};
static_assert(offsetof(MarketplaceStreamRequest_1296270, streamData) == 0x88, "MarketplaceStreamRequest_1296270::streamData offset");
static_assert(sizeof(MarketplaceStreamRequest_1296270) == 0x98, "MarketplaceStreamRequest_1296270 size");

// Sends the binary download begin event; callee at 0x12b9fa0.
std::uint64_t SendDownloadBegin_1296270(const DownloadInfo_1296270* a_info, BSPlatform::ResultCallback a_callback);

// Starts the underlying file download stream; callee at 0x1296100.
bnet::AsyncOperationProxy StartStream_1296270(const char* a_url, StreamData_1296270* a_streamData);

// Request name string in the image at 0x1ad3e68.
extern const char g_requestName_1ad3e68[];

// Starts a marketplace mod stream download and returns its request id, or -1 on failure.
std::uint64_t Function1296270(MarketplaceDownload_1296270* a_download, std::uint64_t a_target, std::uint64_t a_content, StreamCallback_1296270 a_callback);  // compared: 0x1296270
