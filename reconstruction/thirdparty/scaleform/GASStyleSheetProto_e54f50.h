// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map, through GASFnCall_d0c840.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; the target check follows the merged GASStyleSheetProto_e54e50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStyleSheetProto, GASStyleSheetProto::SetStyle: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d5a0: OBSERVED; the class names in the image
// StyleString, StyleString::AppendString_cfdd30, StyleString::AppendChar_cfdb70, StyleSerializer, StyleSerializer::Visit, StyleSerializer::env, StyleSerializer::output, StyleManager, StyleManager::ParseCss_e36d80, StyleManager::RemoveStyle_e34c50, StyleManager::unk00, GASStyleSheetObject, GASStyleSheetObject::styles, a_text, a_length, a_char, a_env, a_output, a_name, a_value, a_flags, a_css, a_type, a_call: GUESS(low) STANDIN
// GASFnCall, GASObject, GASEnvironment, GASValue, ASConstString, GString, MemberVisitor, kObjectType_StyleSheet: from GASFnCall_d0c840.h, labelled there
// Adapted bodies: the target check at the start of SetStyle follows GASStyleSheetProto::parseCSS of the merged thirdparty/scaleform/GASStyleSheetProto_e54e50.cpp (MIT).
#pragma once

#include <atomic>

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d5a0[];  // 0x1a2d5a0, the script name of the StyleSheet class

// A string buffer matching GString's layout with the append and release helpers used here.
class StyleString
{
public:
    struct DataDesc
    {
        // Decrements the shared reference count and frees the descriptor when it reaches zero.
        void Release()
        {
            if (--refCount == 0) {
                g_globalHeap3275ae0->Free(this);
            }
        }

        std::size_t size;                    // 00, top bit is a flag
        std::atomic<std::int32_t> refCount;  // 08
        char data[4];                        // 0C
    };

    static constexpr std::uintptr_t kFlagBits = 0x3;
    static constexpr std::size_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    StyleString();  // callee at 0xcfc9d0
    // Releases the shared string buffer.
    ~StyleString() { GetData()->Release(); }

    void AppendString_cfdd30(const char* a_text, std::size_t a_length = static_cast<std::size_t>(-1));  // callee at 0xcfdd30
    void AppendChar_cfdb70(std::uint32_t a_char);                                                        // callee at 0xcfdb70

    // Returns the aligned descriptor pointer.
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kFlagBits); }
    // Returns the null-terminated character buffer.
    const char* GetText() const { return GetData()->data; }
    // Returns the byte length without flag bits.
    std::size_t GetSize() const { return GetData()->size & kSizeMask; }

    std::uintptr_t bits;  // 00
};

// Visits a style object's properties to append CSS declarations to a string.
class StyleSerializer : public MemberVisitor
{
public:
    // Records the script environment and output buffer.
    StyleSerializer(GASEnvironment* a_env, StyleString* a_output) : env(a_env), output(a_output) {}
    // Nothing of its own to release.
    virtual ~StyleSerializer() {}
    virtual void Visit(const ASConstString& a_name, const GASValue& a_value, std::uint8_t a_flags);  // declared only

    GASEnvironment* env;     // 08
    StyleString* output;     // 10
};
static_assert(sizeof(StyleSerializer) == 0x18, "StyleSerializer size");

// The style sheet's parsed style table.
class StyleManager
{
public:
    bool ParseCss_e36d80(const char* a_css, std::size_t a_length);                                             // callee at 0xe36d80
    void RemoveStyle_e34c50(std::int32_t a_type, const char* a_name, std::size_t a_length = static_cast<std::size_t>(-1));  // callee at 0xe34c50

    std::uint64_t unk00;  // 00
};

// The script StyleSheet object.
class GASStyleSheetObject : public GASObject
{
public:
    StyleManager styles;  // 68
};
static_assert(offsetof(GASStyleSheetObject, styles) == 0x68, "GASStyleSheetObject::styles offset");

// Native method of the script StyleSheet class reconstructed in this unit.
class GASStyleSheetProto
{
public:
    static void SetStyle(const GASFnCall& a_call);  // compared: 0xe54f50
};
