// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// every name: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct PointF
{
    PointF() {}
    PointF(float newX, float newY) : x(newX), y(newY) {}

    float x;  // 00
    float y;  // 04
};

struct RectF
{
    bool Contains(float x, float y) const { return x <= right && x >= left && y <= bottom && y >= top; }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// The point of a rectangle that is nearest to another point.
PointF GetClosestPoint(const RectF& rect, const PointF& point);  // callee at 0xe08970

class Matrix
{
public:
    void TransformByInverse(PointF* result, const PointF& point) const;  // callee at 0xd03ee0

    float rows[2][3];  // 00
};

class FontHandle
{
public:
    void Release();  // callee at 0xd4fb80
};

class ImageDesc
{
public:
    void Release();  // callee at 0xcf3270
};

template <class T>
struct Ref
{
    ~Ref()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// One glyph of a line.
struct Glyph
{
    // How many characters the glyph stands for.
    std::uint32_t GetLength() const { return lengthAndFont >> 12; }
    bool          IsAdvanceNegative() const { return (flags >> 6) & 1; }
    int           GetAdvance() const { return !IsAdvanceNegative() ? advance : -static_cast<int>(advance); }

    std::uint16_t index;          // 00
    std::uint16_t advance;        // 02
    std::uint16_t lengthAndFont;  // 04
    std::uint16_t flags;          // 06
};

class HighlightCursor
{
public:
    bool IsFinished() const;         // callee at 0xe77690
    void Advance(std::size_t step);  // callee at 0xe76010

    std::uint64_t unk00[11];  // 00
};

// Walks over the glyphs of a line together with their formats.
class GlyphIterator
{
public:
    bool         IsFinished() const { return glyph == nullptr || glyph >= end; }
    const Glyph& operator*() const { return *glyph; }
    void         ReadFormat();  // callee at 0xe33f40
    void         operator++()
    {
        if (!IsFinished()) {
            if (pendingLength == 0) {
                pendingLength = glyph->GetLength();
            }
            ++glyph;
            if (glyph->GetLength() > 0 && pendingLength != 0) {
                if (!highlight.IsFinished()) {
                    highlight.Advance(pendingLength);
                    pendingLength = 0;
                }
            }
            ReadFormat();
        }
    }

    Glyph*          glyph;          // 00
    Glyph*          end;            // 08
    void*           formatData;     // 10
    HighlightCursor highlight;      // 18
    std::uint64_t   unk70[2];       // 70
    Ref<FontHandle> font;           // 80
    Ref<ImageDesc>  image;          // 88
    std::uint32_t   unk90;          // 90
    std::uint32_t   pendingLength;  // 94
};

// A line of text in one of two formats; the top bit of memSize tells the narrow one.
class Line
{
public:
    static constexpr std::uint32_t kNarrow = 0x80000000;
    static constexpr int           kNoTextPos = 0xFFFFFF;

    bool IsNarrow() const { return (memSize & kNarrow) != 0; }
    int  GetOffsetX() const { return IsNarrow() ? narrowOffsetX : wideOffsetX; }
    int  GetWidth() const { return IsNarrow() ? static_cast<int>(narrowWidth) : static_cast<int>(wideWidth); }
    int  GetTextPos() const
    {
        if (IsNarrow()) {
            const int pos = narrowTextPos;
            return pos == kNoTextPos ? -1 : pos;
        }
        return wideTextPos;
    }
    GlyphIterator Begin();  // callee at 0xe087c0

    std::uint32_t memSize;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        std::uint32_t wideTextPos;         // 08
        std::uint32_t narrowTextPos : 24;  // 08
    };
    union
    {
        std::int32_t wideOffsetX;    // 0C
        std::int32_t narrowOffsetX;  // 0C
    };
    std::int32_t offsetY;  // 10
    union
    {
        std::uint32_t wideWidth;    // 14
        std::uint16_t narrowWidth;  // 14
    };
};

class LineBuffer
{
public:
    class Iterator
    {
    public:
        bool  IsFinished() const { return !buffer || index >= buffer->lineCount || static_cast<std::int32_t>(index) < 0; }
        Line& operator*() const { return *buffer->lines[index]; }

        LineBuffer*   buffer;     // 00
        void*         highlight;  // 08
        std::uint32_t index;      // 10
        float         offsetY;    // 14
        bool          isStatic;   // 18
    };

    Iterator FindLineAtOffset(const PointF& point);  // callee at 0xe32b10

    Line**       lines;        // 00
    std::size_t  lineCount;    // 08
    std::uint8_t unk10[0x1C];  // 10, partial view; the rest overlaps what follows in the character
};

// A static text of the movie. Partial view.
class StaticTextCharacter
{
public:
    LineBuffer& GetLines() { return *reinterpret_cast<LineBuffer*>(lineData); }

    std::uint8_t unk00[0x58];     // 00
    Matrix       matrix;          // 58
    std::uint8_t unk70[0x30];     // 70
    std::uint8_t lineData[0x2C];  // A0, the start of a LineBuffer
    RectF        bounds;          // CC
};
static_assert(offsetof(StaticTextCharacter, bounds) == 0xCC, "StaticTextCharacter::bounds offset");

struct CharacterEntry
{
    StaticTextCharacter* character;  // 00
    std::size_t          charCount;  // 08
};

// The static texts of a movie clip, taken together.
class StaticTextSnapshot
{
public:
    int GetCharIndexAtPoint_e09640(float x, float y, float maxDistance) const;  // compared: 0xe09640

    CharacterEntry* entries;     // 00
    std::size_t     entryCount;  // 08
};
