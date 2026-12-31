// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SendId_138a040, WriteJson_1389c40, SendText139a3c0, GetConnection1308a40, Id_138a040, JsonText_138a040, TextSpan_138a040, SocketConnection138a040, SocketSession138a040, ViewOf_138a040, unk00, unk08, text, state, length, a_session, a_id, a_context, a_unk1, a_unk2, a_kind, a_code, a_text, a_length, a_json: GUESS(low) STANDIN; partial views
// InlineText, JsonSub_14081a0, bnet::AsyncOperationProxy: from the included headers, labelled there
// Adapted bodies: the form of SendId_138a040, from SendId_1389f30 (reconstruction/unmapped/support/FreeFunction_1389f30.cpp).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_14081a0.h"
#include "PeerLink1284e80.h"
#include "ServiceRequest.h"

// Sixteen bytes that say what is sent.
struct Id_138a040
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A text in the form that goes over the wire, with the state of the one that wrote it.
struct JsonText_138a040
{
    InlineText<char, 0x1000> text;   // 0000
    JsonSub_14081a0          state;  // 1020
};
static_assert(sizeof(JsonText_138a040) == 0x1070, "JsonText_138a040 size");

JsonText_138a040 WriteJson_1389c40(Id_138a040 a_id);  // callee at 0x1389c40

// The characters of a text and how many there are.
struct TextSpan_138a040
{
    TextSpan_138a040(const char* a_text, std::size_t a_length) :
        text(a_text),
        length(a_length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};

// The merged Owner_139a3c0.h declares the same function for a class of its own.
class SocketConnection138a040
{
public:
    bnet::AsyncOperationProxy SendText139a3c0(std::uint16_t a_kind, std::uint16_t a_code, void* a_context, TextSpan_138a040 a_text, void* a_unk1, void* a_unk2);  // callee at 0x139a3c0
};

class SocketSession138a040
{
public:
    SocketConnection138a040* GetConnection1308a40() const;  // callee at 0x1308a40
};

bnet::AsyncOperationProxy SendId_138a040(std::shared_ptr<SocketSession138a040> a_session, const Id_138a040& a_id, void* a_context, void* a_unk1, void* a_unk2);  // compared: 0x138a040
