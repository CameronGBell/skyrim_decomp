// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included list header).
// Code origin: original structural reconstruction of a config list-node parser using FixedVector_1404890.h and Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector, Allocator3356368, g_allocator3356368: declared and labelled in the included headers
// Function140a530, JsonNode_140a530, ErrorState_140a530, ErrorBuf_140a530, HandlerList_140a530, NodeAlloc_140a530, NodeVec_140a530: GUESS(low) STANDIN
// ReadList_1408db0, StrLen_128eb90, AppendBuf_128baf0, AppendStr_1328a50, ParseField_140b010, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12d7c70, LogSinkEn_128c1a0, LogSink_12d7cb0, g_prefix_140a530, g_suffix_140a530, g_logFmt_140a530, g_empty_140a530, g_logChannel_140a530: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"
#include "FixedVector_1404890.h"

struct JsonNode_140a530;

extern std::uint32_t g_logChannel_140a530;
extern const char g_prefix_140a530[];
extern const char g_suffix_140a530[];
extern const char g_logFmt_140a530[];
extern const char g_empty_140a530[];

template <class T>
struct NodeAlloc_140a530 {
    using value_type = T;

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
};

template <class T>
bool operator==(const NodeAlloc_140a530<T>&, const NodeAlloc_140a530<T>&)
{
    return true;
}

template <class T>
bool operator!=(const NodeAlloc_140a530<T>&, const NodeAlloc_140a530<T>&)
{
    return false;
}

struct NodeVec_140a530 : bnet::impl::FixedVector<const JsonNode_140a530*, 256, 1, 1, NodeAlloc_140a530<const JsonNode_140a530*>> {
    const JsonNode_140a530* const& operator[](std::size_t a_index) const
    {
        if (a_index < count) {
            if (!heap.empty()) {
                return heap[a_index];
            }
            return reinterpret_cast<const JsonNode_140a530* const*>(storage)[a_index];
        }
        return reinterpret_cast<const JsonNode_140a530* const*>(storage)[0];
    }
};
static_assert(sizeof(NodeVec_140a530) == 0x820, "NodeVec_140a530 size");

struct ErrorState_140a530 {
    std::uint64_t code;
};

struct ErrorBuf_140a530 {
    void Clear()
    {
        length08 = 0;
        text10[0] = 0;
    }

    std::uint64_t unk00;
    std::uint64_t length08;
    char text10[1];
};
static_assert(offsetof(ErrorBuf_140a530, length08) == 0x8, "ErrorBuf_140a530 length08 offset");
static_assert(offsetof(ErrorBuf_140a530, text10) == 0x10, "ErrorBuf_140a530 text10 offset");

struct HandlerList_140a530 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* GetHandler(std::size_t a_index) const;  // +0x38 (slot 7)
    virtual std::size_t GetCount() const;                 // +0x40 (slot 8)
};

int ReadList_1408db0(const JsonNode_140a530* a_root, const char* a_path, NodeVec_140a530& a_out);
std::size_t StrLen_128eb90(const char* a_str);
void AppendBuf_128baf0(ErrorBuf_140a530* a_buf, const char* a_str, std::size_t a_len);
void AppendStr_1328a50(ErrorBuf_140a530* a_buf, const char* a_str);
void ParseField_140b010(const JsonNode_140a530* a_node, const char* a_prefix, void* a_handler, ErrorState_140a530* a_outError, ErrorBuf_140a530* a_errBuf);
bool LogFilter_140a530(std::uint32_t a_channel, int a_level);
bool LogConsoleEn_140a530();
int LogVerbosity_140a530(std::uint32_t a_channel);
void LogConsole_140a530(int a_level, const char* a_fmt, const char* a_msg);
bool LogSinkEn_140a530(int a_level, std::uint32_t a_channel);
void LogSink_140a530(int a_level, const char* a_fmt, const char* a_msg);

void Function140a530(const JsonNode_140a530* a_root, const char* a_key, const HandlerList_140a530* a_handlers, ErrorState_140a530* a_outError, ErrorBuf_140a530* a_errBuf);
