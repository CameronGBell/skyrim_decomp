// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JsonNode_140a750, ErrorState_140a750, SmallString_140a750, FieldSpec_140a750, FieldStorage_140a750, FieldList_140a750, Function140a750, code, CStr, ptr00, unk08, sentinel10, unk18, inlineBuf20, name00, handler40, unk48, heap, size, inlineItems, unk00, entries10, FindChild_13e6bd0, ParseField_140b010, ReportError_13a06d0, LogFilter_128c360, LogConsoleEnabled_128c380, LogVerbosity_128c340, LogConsole_12d7c70, LogSinkEnabled_128c1a0, LogSink_12d7cb0, g_logChannel_140a750, g_empty_140a750, g_errorFmt_140a750, g_logFmt_140a750, kMissingSectionError_140a750, a_index, a_node, a_key, a_out, a_prefix, a_handler, a_outError, a_ctx, a_fmt, a_channel, a_level, a_doc, a_list: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct JsonNode_140a750;

struct ErrorState_140a750
{
    std::uint64_t code;  // 00
};

struct SmallString_140a750
{
    const char* CStr() const
    {
        return static_cast<std::size_t>(sentinel10 - ptr00) > 0 ? ptr00 : inlineBuf20;
    }

    const char*   ptr00;              // 00
    std::uint64_t unk08;              // 08
    const char*   sentinel10;         // 10
    std::uint64_t unk18;              // 18
    char          inlineBuf20[0x20];  // 20
};
static_assert(offsetof(SmallString_140a750, sentinel10) == 0x10, "SmallString_140a750::sentinel10 offset");
static_assert(offsetof(SmallString_140a750, inlineBuf20) == 0x20, "SmallString_140a750::inlineBuf20 offset");
static_assert(sizeof(SmallString_140a750) == 0x40, "SmallString_140a750 size");

struct FieldSpec_140a750
{
    SmallString_140a750 name00;     // 00
    void*               handler40;  // 40
    std::uint64_t       unk48;      // 48
};
static_assert(offsetof(FieldSpec_140a750, handler40) == 0x40, "FieldSpec_140a750::handler40 offset");
static_assert(sizeof(FieldSpec_140a750) == 0x50, "FieldSpec_140a750 size");

struct FieldStorage_140a750
{
    const FieldSpec_140a750& operator[](std::size_t a_index) const
    {
        if (a_index < size) {
            if (!heap.empty()) {
                return heap[a_index];
            }
            return inlineItems[a_index];
        }
        return inlineItems[0];
    }

    std::vector<FieldSpec_140a750> heap;            // 00
    std::size_t                    size;            // 18
    FieldSpec_140a750              inlineItems[1];  // 20
};
static_assert(offsetof(FieldStorage_140a750, size) == 0x18, "FieldStorage_140a750::size offset");
static_assert(offsetof(FieldStorage_140a750, inlineItems) == 0x20, "FieldStorage_140a750::inlineItems offset");

struct FieldList_140a750
{
    std::uint64_t        unk00[2];   // 00
    FieldStorage_140a750 entries10;  // 10
};
static_assert(offsetof(FieldList_140a750, entries10) == 0x10, "FieldList_140a750::entries10 offset");

int  FindChild_13e6bd0(JsonNode_140a750* a_node, const char* a_key, JsonNode_140a750** a_out);  // callee at 0x13e6bd0
void ParseField_140b010(JsonNode_140a750* a_node, const char* a_prefix, void* a_handler, ErrorState_140a750* a_outError, void* a_ctx);  // callee at 0x140b010
void ReportError_13a06d0(void* a_ctx, const char* a_fmt, const char* a_key);  // callee at 0x13a06d0
bool LogFilter_128c360(std::uint32_t a_channel, int a_level);                 // callee at 0x128c360
bool LogConsoleEnabled_128c380();                                             // callee at 0x128c380
int  LogVerbosity_128c340(std::uint32_t a_channel);                           // callee at 0x128c340
void LogConsole_12d7c70(int a_level, const char* a_fmt, const char* a_key);   // callee at 0x12d7c70
bool LogSinkEnabled_128c1a0(int a_level, std::uint32_t a_channel);            // callee at 0x128c1a0
void LogSink_12d7cb0(int a_level, const char* a_fmt, const char* a_key);      // callee at 0x12d7cb0

extern std::uint32_t g_logChannel_140a750;  // data at 0x20d5040
extern const char    g_empty_140a750[];     // data at 0x1b58020
extern const char    g_errorFmt_140a750[];  // data at 0x1b10528
extern const char    g_logFmt_140a750[];    // data at 0x1b10548

static constexpr std::uint64_t kMissingSectionError_140a750 = 0x0001000000010001ULL;

// Looks up a_key in a_doc and parses each matching field in a_list, or records and logs a missing-section error.
void Function140a750(JsonNode_140a750* a_doc, const char* a_key, const FieldList_140a750* a_list, ErrorState_140a750* a_outError, void* a_ctx);  // compared: 0x140a750
