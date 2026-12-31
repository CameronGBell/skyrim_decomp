// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5aab80, Text_5aab80, Request_5aab80, Input_5aab80, Manager_5aab80, Notifier_5aab80, g_manager_5aab80, g_notifier_5aab80, ParseRequest_5aab80, IsValidRequest_5aab80, Submit_5aab80: GUESS(low)
// Set, Get, SubmitRequest, SubmitPath, Notify, m_data, m_size, m_capacity, m_unk00, m_unk04, m_unk08, m_unk18, m_path, m_unk20, m_name, a_input, a_other, a_text, a_maxLength, a_name, a_out, a_req, a_flag, a_path, a_kind, a_args, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

struct Text_5aab80
{
    Text_5aab80() :
        m_data(nullptr),
        m_size(0),
        m_capacity(0)
    {
    }

    Text_5aab80(const Text_5aab80& a_other) :
        m_data(nullptr),
        m_size(0),
        m_capacity(0)
    {
        Set(a_other.Get(), 0);
    }

    ~Text_5aab80();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    const char* Get() const
    {
        // literal: OBSERVED; empty string
        return m_data ? m_data : "";
    }

    char*         m_data;      // 00
    std::uint16_t m_size;      // 08
    std::uint16_t m_capacity;  // 0A
};
static_assert(sizeof(Text_5aab80) == 0x10, "Text_5aab80 size");

struct Request_5aab80
{
    Request_5aab80();   // callee at 0x125ac80
    ~Request_5aab80();  // callee at 0x125ad10

    std::uint32_t m_unk00;  // 00
    std::uint32_t m_unk04;  // 04
    Text_5aab80   m_unk08;  // 08
    Text_5aab80   m_unk18;  // 18
};
static_assert(sizeof(Request_5aab80) == 0x28, "Request_5aab80 size");

struct Input_5aab80
{
    std::string  m_path;         // 00
    std::uint8_t m_unk20[0x60];  // 20
    Text_5aab80  m_name;         // 80
};
static_assert(offsetof(Input_5aab80, m_name) == 0x80, "Input_5aab80::m_name offset");

struct Manager_5aab80
{
    std::int32_t SubmitRequest(Request_5aab80 a_req, bool a_flag);  // callee at 0x6092d0
    std::int32_t SubmitPath(const char* a_path);                    // callee at 0x609440
};

struct Notifier_5aab80
{
    void Notify();  // callee at 0x57f9f0
};

extern Manager_5aab80*  g_manager_5aab80;   // data at 0x3210eb0
extern Notifier_5aab80* g_notifier_5aab80;  // data at 0x3211180

void ParseRequest_5aab80(Text_5aab80 a_name, Request_5aab80& a_out);                      // callee at 0x5889a0
bool IsValidRequest_5aab80(Request_5aab80 a_req);                                         // callee at 0x125b1d0
void Submit_5aab80(std::uint32_t a_kind, std::vector<Input_5aab80*>& a_args, std::int32_t a_code);  // callee at 0x15bb460

void Function5aab80(Input_5aab80* a_input);  // compared: 0x5aab80
