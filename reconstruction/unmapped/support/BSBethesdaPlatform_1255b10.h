// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), itself after unmapped/support/Obj1253fc0; the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BNetResult, BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSBethesdaPlatform: EXE_RTTI STANDIN; a partial view up to the last member used
// OnlineClient::AcceptLegalDocument: CRASHLOGGER_PDB(59818@2026.10.24); there it is a member of bnet::Legal
// BSBethesdaPlatform::AcceptLegalDocument: GUESS(low); named after the function it calls
// Function1253b60, Function1255b10, Function12a5150, Function12be910, OnlineClient, ContentClient, ResultCallback, AcceptCallback, ContentCallback: GUESS(low)
// onlineClient, contentClient, enabled, unk08, unk0A, unk40, a_kind, a_document, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

class BSTArrayHeapAllocator;

template <class T, class Allocator>
class BSTArray;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;

    // The parameters are those in the type names of the callables passed in.
    using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
    using AcceptCallback = std::function<void(BNetResult, std::uint64_t, int)>;
    using ContentCallback = std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContent, BSTArrayHeapAllocator>&)>;

    class OnlineClient
    {
    public:
        std::uint64_t Function12a5150(int a_kind, ResultCallback a_callback);          // callee at 0x12a5150
        std::uint64_t AcceptLegalDocument(int a_document, AcceptCallback a_callback);  // callee at 0x12a5a10
    };

    class ContentClient
    {
    public:
        std::uint64_t Function12be910(std::uint32_t a_arg, ContentCallback a_callback);  // callee at 0x12be910
    };

    // Passes requests on to the clients it holds.
    class BSBethesdaPlatform
    {
    public:
        virtual ~BSBethesdaPlatform();  // 00

        std::uint64_t Function1253b60(int a_kind, ResultCallback a_callback);            // compared: 0x1253b60
        std::uint64_t AcceptLegalDocument(int a_document, AcceptCallback a_callback);    // compared: 0x1253e00
        std::uint64_t Function1255b10(std::uint32_t a_arg, ContentCallback a_callback);  // compared: 0x1255b10

        std::uint8_t unk08;            // 08
        bool enabled;                  // 09
        std::uint8_t unk0A[0x2E];      // 0A
        OnlineClient* onlineClient;    // 38
        std::uint8_t unk40[0x88];      // 40
        ContentClient* contentClient;  // C8
    };
    static_assert(offsetof(BSBethesdaPlatform, enabled) == 0x09, "enabled offset");
    static_assert(offsetof(BSBethesdaPlatform, onlineClient) == 0x38, "onlineClient offset");
    static_assert(offsetof(BSBethesdaPlatform, contentClient) == 0xC8, "contentClient offset");
}
