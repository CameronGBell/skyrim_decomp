// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function138a1b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

using FreeFn_138a1b0 = void (*)(void*);

extern void*          g_allocGuard_138a1b0; // 0x3356368
extern FreeFn_138a1b0 g_freeFn_138a1b0;     // 0x3356370
extern const char     g_langKey_138a1b0[];  // 0x1a398c0

const char* GetLang_138a1b0(std::uint32_t a_lang); // callee at 0x128f360

struct HeapBlock_138a1b0
{
    ~HeapBlock_138a1b0()
    {
        if (m_begin) {
            if (g_allocGuard_138a1b0 && g_freeFn_138a1b0) {
                g_freeFn_138a1b0(m_begin);
            }
            m_begin = nullptr;
            m_end = nullptr;
            m_capEnd = nullptr;
        }
    }

    std::size_t Size() const
    {
        return static_cast<std::size_t>(m_capEnd - m_begin);
    }

    char* m_begin;  // 00
    char* m_end;    // 08
    char* m_capEnd; // 10
};
static_assert(sizeof(HeapBlock_138a1b0) == 0x18, "HeapBlock_138a1b0 size");

template <std::size_t N>
struct InlineText_138a1b0
{
    const char* Get() const
    {
        return m_heap.Size() > 0 ? m_heap.m_begin : m_inline;
    }

    HeapBlock_138a1b0 m_heap;      // 00
    std::size_t       m_length;    // 18
    char              m_inline[N]; // 20
};
static_assert(sizeof(InlineText_138a1b0<0x710>) == 0x730, "InlineText_138a1b0<0x710> size");
static_assert(sizeof(InlineText_138a1b0<0x1000>) == 0x1020, "InlineText_138a1b0<0x1000> size");

InlineText_138a1b0<0x710> Escape_138a1b0(const char* a_text); // callee at 0x1300150

struct JsonSub_138a1b0
{
    ~JsonSub_138a1b0(); // callee at 0x1389b60

    char*       m_begin;        // 00
    char*       m_end;          // 08
    char*       m_capEnd;       // 10
    std::size_t m_length;       // 18
    char        m_inline[0x30]; // 20
};
static_assert(sizeof(JsonSub_138a1b0) == 0x50, "JsonSub_138a1b0 size");

struct JsonWriter_138a1b0
{
    JsonWriter_138a1b0();                          // callee at 0x12ffec0
    JsonWriter_138a1b0(const JsonWriter_138a1b0&); // declared only
    void BeginObject();                               // callee at 0x1301070
    void BeginField();                            // callee at 0x13006c0
    void AddName(const char* a_name);             // callee at 0x13005b0
    void Append(const char* a_text);              // callee at 0x128b8d0
    void EndObject();                             // callee at 0x13010b0

    InlineText_138a1b0<0x1000> m_text;  // 0000
    JsonSub_138a1b0            m_state; // 1020
};
static_assert(sizeof(JsonWriter_138a1b0) == 0x1070, "JsonWriter_138a1b0 size");

struct TextSpan_138a1b0
{
    TextSpan_138a1b0(const char* a_text, std::size_t a_length) :
        m_text(a_text),
        m_length(a_length)
    {}

    const char* m_text;   // 00
    std::size_t m_length; // 08
};
static_assert(sizeof(TextSpan_138a1b0) == 0x10, "TextSpan_138a1b0 size");

struct PeerLink_138a1b0
{
    ~PeerLink_138a1b0() { Detach(); }
    void Detach(); // callee at 0x1284e80

    void* m_peer; // 00
    void* m_lock; // 08
};
static_assert(sizeof(PeerLink_138a1b0) == 0x10, "PeerLink_138a1b0 size");

struct AsyncProxy_138a1b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual ~AsyncProxy_138a1b0() = default;

    std::uint64_t    m_unk08; // 08
    PeerLink_138a1b0 m_link;  // 10
    void*            m_unk20; // 20
};
static_assert(sizeof(AsyncProxy_138a1b0) == 0x28, "AsyncProxy_138a1b0 size");

struct Connection_138a1b0
{
    AsyncProxy_138a1b0 SendText(
        std::uint16_t    a_kind,
        std::uint32_t    a_code,
        void*            a_context,
        TextSpan_138a1b0 a_text,
        void*            a_unk1,
        void*            a_unk2); // callee at 0x139a3c0
};

struct Session_138a1b0
{
    Connection_138a1b0* GetConnection() const; // callee at 0x1308a40
};

AsyncProxy_138a1b0 Function138a1b0(
    std::shared_ptr<Session_138a1b0> a_session,
    std::uint32_t                    a_lang,
    void*                            a_context,
    void*                            a_unk1,
    void*                            a_unk2);  // compared: 0x138a1b0
