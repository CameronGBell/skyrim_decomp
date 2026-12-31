// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138a1b0 Function138a1b0
// Adapted bodies: none
#include "FreeFunction_138a1b0.h"

// Builds a JSON object containing the escaped language string.
static inline JsonWriter_138a1b0 WriteJson_138a1b0(std::uint32_t a_lang)
{
    JsonWriter_138a1b0 json;
    json.BeginObject();
    const char* lang = GetLang_138a1b0(a_lang);
    json.BeginField();
    json.AddName(g_langKey_138a1b0);
    json.Append(Escape_138a1b0(lang).Get());
    json.EndObject();
    return json;
}

// Returns a pointer-and-length view over the serialized JSON buffer.
static inline TextSpan_138a1b0 ViewOf_138a1b0(const JsonWriter_138a1b0& a_json)
{
    const std::size_t length = a_json.m_text.m_length;
    return TextSpan_138a1b0(a_json.m_text.Get(), length);
}

// Serializes the language parameter into JSON and sends it on the session connection.
AsyncProxy_138a1b0 Function138a1b0(
    std::shared_ptr<Session_138a1b0> a_session,
    std::uint32_t                    a_lang,
    void*                            a_context,
    void*                            a_unk1,
    void*                            a_unk2)
{
    return a_session->GetConnection()->SendText(
        0,
        2,
        a_context,
        ViewOf_138a1b0(WriteJson_138a1b0(a_lang)),
        a_unk1,
        a_unk2);
}
