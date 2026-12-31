// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Movie_d00080, Environment_d00080, Global_d00080, Heap_d00080, Timeline_d00080, Buffer_d00080, Values_d00080, Value_d00080, Strings_d00080, String_d00080, Node_d00080: GUESS(low) STANDIN; lookup through the timeline followed by wide string conversion.
// GetVariableString, GetVariable, GetEnvironment, Decode_d00080, g_heap_d00080, Reserve: GUESS(low); the returned address is the resized output buffer.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Heap_d00080
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void* Allocate(std::size_t size, const void* info);
    virtual void* Reallocate(void* memory, std::size_t size);
};

extern Heap_d00080* g_heap_d00080;

struct Node_d00080
{
    void Free();  // callee at 0xd0a7e0

    // Free the node on last release.
    inline void Release()
    {
        if (--refs == 0) {
            Free();
        }
    }

    const char* text;
    std::uint64_t unk08;
    unsigned refs;
};

struct String_d00080
{
    // Keep the interned node alive for the duration of the lookup.
    inline explicit String_d00080(Node_d00080* n) : node(n)
    {
        ++node->refs;
    }

    // Drop this string’s reference.
    inline ~String_d00080()
    {
        node->Release();
    }

    unsigned Length() const;  // callee at 0xd0a470
    Node_d00080* node;
};

struct Strings_d00080
{
    Node_d00080* Intern(const char* name);  // callee at 0xd09c80
};

struct Global_d00080
{
    std::uint8_t unk00[0x4F8];
    Strings_d00080* strings;
};

struct Environment_d00080;
struct Value_d00080
{
    ~Value_d00080();  // callee at 0xd0be30
    String_d00080 ToString(Environment_d00080* env, int precision, bool flag) const;  // callee at 0xd0ead0

    std::uint8_t kind = 0;
    std::uint64_t unk08[3];
};

struct Environment_d00080
{
    bool GetVariable(const String_d00080& name, Value_d00080* out, void*, void*, void*, unsigned flags);  // callee at 0xd27e80
    std::uint8_t unk00[0xF0];
    Global_d00080* global;
};

struct Timeline_d00080
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual Environment_d00080* GetEnvironment();
};

struct Values_d00080
{
    void Resize(std::size_t count);  // callee at 0xd007c0
    Value_d00080* data;
    std::size_t count;
    std::uint64_t unk10[2];
};

struct Buffer_d00080
{
    // Keep a spare page when shrinking a reusable string buffer.
    inline wchar_t* Reserve(unsigned length)
    {
        constexpr unsigned kPage = 4096;
        const unsigned bytes = ((length + 1) * sizeof(wchar_t) + kPage - 1) & ~(kPage - 1);
        if (capacity < bytes || (capacity > bytes && capacity - bytes > kPage)) {
            data = static_cast<wchar_t*>(data ? g_heap_d00080->Reallocate(data, bytes) : g_heap_d00080->Allocate(bytes, nullptr));
            capacity = bytes;
        }
        return data;
    }

    wchar_t* data;
    unsigned capacity;
    Values_d00080 values;
    unsigned position;
};

void Decode_d00080(wchar_t* destination, const char* source, std::size_t length);  // callee at 0xd04c20

struct Movie_d00080
{
    const wchar_t* GetVariableString(const char* path);

    std::uint8_t unk00[0x58];
    Timeline_d00080* timeline;
    std::uint8_t unk60[0x2448];
    Buffer_d00080* buffer;
};
static_assert(offsetof(Movie_d00080, buffer) == 0x24A8, "result buffer");
