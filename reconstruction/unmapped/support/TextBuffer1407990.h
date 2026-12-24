// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text base is from the merged header ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::_impl::_detail::ToValue: CRASHLOGGER_PDB(59818@2026.10.24); its name for the constructors at 0x1300100 and 0x1300420; that the other five belong to the same class is a guess, they build the same object
// TextBuffer1407990, SetValue, Append, Assign, Clear, a_value, a_text: GUESS(low) STANDIN; the warning text of the append function calls this kind of buffer a FixedString
// InlineText, HeapBlock, heap, length, inlineText, Get: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

namespace bnet {
namespace _impl {
namespace _detail {

// A value converted to text, with room for 1799 characters and the terminator inside the object.
// The merged InlineText13008e0 is a flat view of this text for its Append. The merged Owner12fff60, Owner12fffb0, Buffer1300100
// and Buffer1300420 declare one constructor each and stop after the first character of the text. None of them defines
// the destructor, which gives the heap block back, or a way to read the text; InlineText has both.
class ToValue : public InlineText<char, 0x708>
{
public:
    explicit ToValue(std::int32_t a_value);  // callee at 0x12fff60
    explicit ToValue(std::uint32_t a_value);  // callee at 0x12fffb0
    explicit ToValue(double a_value);  // callee at 0x1300100
    explicit ToValue(const char* a_value);  // callee at 0x1300150
    explicit ToValue(std::int64_t a_value);  // callee at 0x1300380
    explicit ToValue(std::uint64_t a_value);  // callee at 0x13003d0
    explicit ToValue(bool a_value);  // callee at 0x1300420
};
static_assert(offsetof(ToValue, length) == 0x18, "length offset");
static_assert(offsetof(ToValue, inlineText) == 0x20, "inlineText offset");
static_assert(sizeof(ToValue) == 0x728, "ToValue size");

}  // namespace _detail
}  // namespace _impl
}  // namespace bnet

// A text with room for 4095 characters and the terminator inside the object, which can take the text form of a value.
class TextBuffer1407990 : public InlineText<char, 0x1000>
{
public:
    // Each of these replaces the text with its value.
    void SetValue(std::int32_t a_value);  // compared: 0x1407990
    void SetValue(std::uint32_t a_value);  // compared: 0x1407a30
    void SetValue(double a_value);  // compared: 0x1407ad0
    void SetValue(const char* a_value);  // compared: 0x1407b70
    void SetValue(std::int64_t a_value);  // compared: 0x1407c10
    void SetValue(std::uint64_t a_value);  // compared: 0x1407cb0
    void SetValue(bool a_value);  // compared: 0x1407d50

    // Adds a text at the end.
    void Append(const char* a_text);  // callee at 0x1300740

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.Clear();
    }

    void Assign(const char* a_text)
    {
        Clear();
        Append(a_text);
    }
};
static_assert(offsetof(TextBuffer1407990, length) == 0x18, "length offset");
static_assert(offsetof(TextBuffer1407990, inlineText) == 0x20, "inlineText offset");
static_assert(sizeof(TextBuffer1407990) == 0x1020, "TextBuffer1407990 size");
