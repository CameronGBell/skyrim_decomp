// Source exposure: mixed (community declarations and CrashLogger PDB names through thirdparty/scaleform/GFxStream_d4a1f0.h, thirdparty/scaleform/ResourceReference.h and thirdparty/scaleform/StreamReaderd79300.h, labelled there; unmapped/support/FreeFunction_d79150.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd982a0 EditTextDefd982a0::Read
// EditTextDefd982a0, GFxStreamd982a0, TextStringd982a0: GUESS(low)
// LoadProcessd982a0, LoadDatad982a0: STANDIN GUESS(low); LoadProcess_df8650.h of main holds these places of LoadProcess and LoadData in unnamed blocks and ends before the second stream pointer
// kText_1a2fb40, kText_1a2fb70, kText_1a2fbb0, kText_1a2fc00, kText_1a2fc20, kText_1a2fc30, kText_1a2fc50, kText_1a2fca8: GUESS(low); texts of the image, named by their address
// ReadUInt, PopulateBuffer, ReadU16, ReadS16, ReadRect, ReadColor, ReadString, LogParse, GetFontResource, Read, ToCStr, SetFlag, Flag: GUESS(low)
// fontRef, fontId, textRect, textHeight, color, maxLength, leftMargin, rightMargin, indent, leading, defaultText, variableName, flags, alignment, loadData, stream, altStream, header, text: GUESS(low)
// unknown00, unknown40, unknownB0, kFlagWordWrap, kFlagMultiline, kFlagPassword, kFlagReadOnly, kFlagAutoSize, kFlagSelectable, kFlagBorder, kFlagHtml, kFlagUseDeviceFont, kFlagHasLayout: GUESS(low)
// bit, bitCount, byteCount, font, format, hasColor, hasFont, hasLayout, hasMaxLength, hasText, id, in, kFlagBits, kHeaderSize, mask, out, process, rect, value: GUESS(low)
// GFxStream, unusedBits, dataSize, pos, buffer, ReadU8, ResourceReference: from thirdparty/scaleform/GFxStream_d4a1f0.h and thirdparty/scaleform/ResourceReference.h, labelled there
// Colord79300, Rect_d79150, left00, top04, right08, bottom0C: from thirdparty/scaleform/StreamReaderd79300.h and unmapped/support/FreeFunction_d79150.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxStream_d4a1f0.h"
#include "ResourceReference.h"
#include "StreamReaderd79300.h"
#include "../../unmapped/support/FreeFunction_d79150.h"

extern const char kText_1a2fb40[];
extern const char kText_1a2fb70[];
extern const char kText_1a2fbb0[];
extern const char kText_1a2fc00[];
extern const char kText_1a2fc20[];
extern const char kText_1a2fc30[];
extern const char kText_1a2fc50[];
extern const char kText_1a2fca8[];

// A text behind a pointer whose two low bits hold flags; the characters stand behind a small header.
struct TextStringd982a0
{
    static constexpr std::uintptr_t kFlagBits = 3;
    static constexpr std::uintptr_t kHeaderSize = 12;
    // The characters.
    inline const char* ToCStr() const { return reinterpret_cast<const char*>((header & ~kFlagBits) + kHeaderSize); }
    std::uintptr_t header;  // 00
};

// The shared stream reader with the members this loader calls besides.
class GFxStreamd982a0 : public GFxStream
{
public:
    std::uint32_t ReadUInt(std::int32_t bitCount);     // callee at 0xd79a00, declared only
    void PopulateBuffer(std::int32_t byteCount);       // callee at 0xd78540, declared only
    void ReadRect(Rect_d79150* rect);                  // callee at 0xd79150, declared only
    void ReadColor(Colord79300* color);                // callee at 0xd79300, declared only
    void ReadString(TextStringd982a0* text);           // callee at 0xd795c0, declared only
    void LogParse(const char* format, ...);            // callee at 0xd634c0, declared only

    // Two bytes, low byte first.
    inline std::uint16_t ReadU16()
    {
        unusedBits = 0;
        if (static_cast<std::int32_t>(dataSize - pos) < 2) {
            PopulateBuffer(2);
        }
        std::uint16_t value = static_cast<std::uint16_t>(buffer[pos] | (buffer[pos + 1] << 8));
        pos += 2;
        return value;
    }

    // Two bytes as a signed number.
    inline std::int16_t ReadS16() { return static_cast<std::int16_t>(ReadU16()); }
};

class LoadDatad982a0
{
public:
    void GetFontResource(ResourceReference* out, const std::uint32_t& fontId);  // callee at 0xd80f70, declared only
};

struct LoadProcessd982a0
{
    std::uint8_t unknown00[0x38];  // 000
    LoadDatad982a0* loadData;      // 038
    std::uint8_t unknown40[0x08];  // 040
    GFxStreamd982a0 stream;        // 048
    std::uint8_t unknownB0[0x338];  // 0B0
    GFxStreamd982a0* altStream;    // 3E8
};
static_assert(offsetof(LoadProcessd982a0, stream) == 0x48, "stream offset");
static_assert(offsetof(LoadProcessd982a0, altStream) == 0x3E8, "altStream offset");

// The definition of an editable text field as the file loader fills it.
class EditTextDefd982a0
{
public:
    static constexpr std::uint16_t kFlagWordWrap = 0x1;
    static constexpr std::uint16_t kFlagMultiline = 0x2;
    static constexpr std::uint16_t kFlagPassword = 0x4;
    static constexpr std::uint16_t kFlagReadOnly = 0x8;
    static constexpr std::uint16_t kFlagAutoSize = 0x10;
    static constexpr std::uint16_t kFlagSelectable = 0x20;
    static constexpr std::uint16_t kFlagBorder = 0x40;
    static constexpr std::uint16_t kFlagHtml = 0x80;
    static constexpr std::uint16_t kFlagUseDeviceFont = 0x100;
    static constexpr std::uint16_t kFlagHasLayout = 0x200;

    void Read(LoadProcessd982a0* process);  // compared: 0xd982a0

    // Sets or clears the flags of the mask.
    inline void SetFlag(std::uint16_t mask, bool value)
    {
        if (value) {
            flags |= mask;
        } else {
            flags &= static_cast<std::uint16_t>(~mask);
        }
    }

    // The flag under the mask as 0 or 1, for the parse log.
    inline std::uint8_t Flag(std::uint16_t mask, int bit) const { return static_cast<std::uint8_t>((flags & mask) >> bit); }

    std::uint8_t unknown00[0x20];     // 00
    ResourceReference fontRef;        // 20
    std::uint32_t fontId;             // 30
    Rect_d79150 textRect;             // 34
    float textHeight;                 // 44
    Colord79300 color;                // 48
    std::int32_t maxLength;           // 4C
    float leftMargin;                 // 50
    float rightMargin;                // 54
    float indent;                     // 58
    float leading;                    // 5C
    TextStringd982a0 defaultText;     // 60
    TextStringd982a0 variableName;    // 68
    std::uint16_t flags;              // 70
    std::uint32_t alignment;          // 74
};
static_assert(offsetof(EditTextDefd982a0, fontRef) == 0x20, "fontRef offset");
static_assert(offsetof(EditTextDefd982a0, flags) == 0x70, "flags offset");
static_assert(offsetof(EditTextDefd982a0, alignment) == 0x74, "alignment offset");
