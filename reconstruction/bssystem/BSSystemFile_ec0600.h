// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the Fallout 4 sibling, for one name).
// Code origin: original reconstruction from the pinned image listing.
// BSSystemFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// WriteFile, GetLastError: OBSERVED; import names
// DoWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, as labelled in bssystem/StreamBuffer_ed7360.h
// flags, unk04, handle: GUESS(medium); as in that header
// Functionec4de0, a_error, a_file, a_buffer, a_bytes, a_done, a_overlapped: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>

extern "C" {
__declspec(dllimport) int __stdcall WriteFile(void* a_file, const void* a_buffer, unsigned long a_bytes, unsigned long* a_done, void* a_overlapped);
__declspec(dllimport) unsigned long __stdcall GetLastError();
}

// Turns a system error into the error numbers of this class.
std::uint32_t Functionec4de0(std::uint32_t a_error);  // callee at 0xec4de0

class BSSystemFile
{
public:
    std::uint32_t DoWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_done);  // compared: 0xec0600

    std::int32_t  flags;   // 00
    std::uint32_t unk04;   // 04
    void*         handle;  // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");
