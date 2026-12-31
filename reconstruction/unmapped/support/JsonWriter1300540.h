// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JsonWriter1300540, Add, BeginObject, EndObject, BeginArray, EndArray, Separate, AddName, Append, AddText, AddBool, AddElement, GetText, Read, Room, heapSize, a_name, a_value, JsonLevels1300540, JsonLevel1300540, Last, block, count, room, kind, hasItems, text, levels, a_text, g_text183ebf0: GUESS(low) STANDIN
// TextBuffer1407990, InlineText, heap, Size, begin, inlineText, bnet::_impl::_detail::ToValue, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"
#include "TextBuffer1407990.h"

extern const char g_text183ebf0[];  // data at 0x183ebf0; stands between two items

// An object or an array that is not closed yet.
struct JsonLevel1300540
{
    std::uint32_t kind;      // 00
    bool          hasItems;  // 04
};
static_assert(sizeof(JsonLevel1300540) == 0x8, "JsonLevel1300540 size");

// The open levels, with room for six of them in place.
struct JsonLevels1300540
{
    // Returns the innermost open level.
    JsonLevel1300540& Last() { return !block.empty() ? block[count - 1] : room[count - 1]; }

    std::vector<JsonLevel1300540, bnet::impl::StdAllocator<JsonLevel1300540>> block;    // 00, for more levels
    std::size_t                                                               count;    // 18
    JsonLevel1300540                                                          room[6];  // 20
};
static_assert(sizeof(JsonLevels1300540) == 0x50, "JsonLevels1300540 size");

// Puts a JSON text together. A second view of the object in the merged RequestResult_12ffec0.h, which has no operations there.
class JsonWriter1300540
{
public:
    JsonWriter1300540();   // callee at 0x12ffec0, declared only
    ~JsonWriter1300540();  // callee at 0x128b600, declared only

    // Adds a_text, behind a separator if the open level has items already.
    void Add(const char* a_text);  // compared: 0x1300540

    void BeginObject();                // callee at 0x1301070, declared only
    void EndObject();                  // callee at 0x13010b0, declared only
    void BeginArray(const char* a_name);  // callee at 0x1300c80, declared only
    void EndArray();                      // callee at 0x1300d40, declared only
    void Separate();                   // callee at 0x13006c0, declared only. Writes the separator that the next item needs.
    void AddName(const char* a_name);  // callee at 0x13005b0, declared only
    void Append(const char* a_text);   // callee at 0x128b8d0, declared only

    // Adds one named text to the open object. 0x128ab20, merged as Function128ab20 with the writer untyped.
    void AddText(const char* a_name, const char* a_value)
    {
        Separate();
        AddName(a_name);
        Append(Read(bnet::_impl::_detail::ToValue(a_value)));
    }

    // Adds one named truth value to the open object. 0x1327bf0, merged as Function1327bf0 with the writer untyped.
    void AddBool(const char* a_name, bool a_value)
    {
        Separate();
        AddName(a_name);
        Append(Read(bnet::_impl::_detail::ToValue(a_value)));
    }

    // Adds one text to the open array. 0x1327e90, merged as Function1327e90 with its parts untyped.
    void AddElement(const char* a_value)
    {
        Separate();
        Append(Read(bnet::_impl::_detail::ToValue(a_value)));
    }

    // Returns everything that was written.
    const char* GetText() const { return Read(text); }

    // Returns a text from its heap block when it has one, from inside the object otherwise.
    template <std::size_t Room>
    static const char* Read(const InlineText<char, Room>& a_text)
    {
        const std::size_t heapSize = a_text.heap.Size();
        return heapSize > 0 ? a_text.heap.begin : a_text.inlineText;
    }

    TextBuffer1407990 text;    // 0000
    JsonLevels1300540 levels;  // 1020
};
static_assert(offsetof(JsonWriter1300540, levels) == 0x1020, "JsonWriter1300540::levels offset");
