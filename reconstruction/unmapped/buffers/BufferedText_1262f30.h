// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BufferedText1262f30, BufferedText1263070, BufferedText12630c0, BufferedText1299970, BufferedText1334190, BufferedText13d35b0: GUESS(low) STANDIN; one text type for each constructor
// ConstructText, a_place, TextPointers, TextHeap, BufferedText, Pointers, Clear, Assign, first, last, end, pointers, heap, length, buffer, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <new>

struct TextPointers
{
    TextPointers() :
        first(nullptr), last(nullptr), end(nullptr)
    {}

    char* first;  // 00
    char* last;   // 08
    char* end;    // 10
};

// The memory of a text that is too long for the buffer.
class TextHeap
{
public:
    TextPointers& Pointers() { return pointers; }

    void Clear()
    {
        char*& first = Pointers().first;
        char*& last = Pointers().last;
        last = first;
    }

    TextPointers pointers;  // 00
};

class BufferedText
{
public:
    BufferedText() :
        length(0)
    {
        buffer[0] = '\0';
        heap.Clear();
    }
    ~BufferedText();

    TextHeap    heap;       // 00
    std::size_t length;     // 18
    char        buffer[8];  // 20, its full size is not known
};

class BufferedText1262f30 : public BufferedText
{
public:
    explicit BufferedText1262f30(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x1270450
};

class BufferedText1263070 : public BufferedText
{
public:
    explicit BufferedText1263070(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x1270950
};

class BufferedText12630c0 : public BufferedText
{
public:
    explicit BufferedText12630c0(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x1270c10
};

class BufferedText1299970 : public BufferedText
{
public:
    explicit BufferedText1299970(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x129a650
};

class BufferedText1334190 : public BufferedText
{
public:
    explicit BufferedText1334190(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x12f5c70
};

class BufferedText13d35b0 : public BufferedText
{
public:
    explicit BufferedText13d35b0(const char* a_text) { Assign(a_text); }

    void Assign(const char* a_text);  // callee at 0x13d4f30
};

// Makes a text in memory the caller owns.
template <class Text>
Text* ConstructText(void* a_place, const char* const& a_text)
{
    return new (a_place) Text(a_text);
}
