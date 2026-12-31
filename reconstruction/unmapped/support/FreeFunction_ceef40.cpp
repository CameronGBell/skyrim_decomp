// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xceef40 Functionceef40
// Adapted bodies: none
#include "FreeFunction_ceef40.h"

// Serializes active entries from three channel arrays into a 1536-byte packet buffer and sends it when non-empty.
void Functionceef40(Self_ceef40* a_self)
{
    if (!IsEnabled_ceef40(GetSystemUtility_ceef40())) {
        return;
    }

    std::uint8_t buffer[0x600] = { 0 };
    std::uint8_t* chunk = buffer;
    std::uint32_t totalBytes = 0u;

    for (std::uint32_t i = 0u; i < 3u; ++i) {
        std::uint16_t chunkLen = 3u;
        chunk[0] = 2u;

        Array_ceef40<Elem_ceef40>& arr = a_self->arrays60[static_cast<std::int32_t>(i)];
        for (auto it = arr.Begin();
             it != arr.End() && chunkLen < 0x600u - totalBytes;
             ++it) {
            if (it->active0D) {
                chunk[chunkLen++] = it->byte0C;
                chunk[chunkLen++] = static_cast<std::uint8_t>(it->val08 >> 24);
                chunk[chunkLen++] = static_cast<std::uint8_t>(it->val08 >> 16);
                chunk[chunkLen++] = static_cast<std::uint8_t>(it->val08 >> 8);
                chunk[chunkLen++] = static_cast<std::uint8_t>(it->val08);
            }
        }

        chunk[1] = static_cast<std::uint8_t>((chunkLen >> 8) & 0xF0u);
        chunk[2] = static_cast<std::uint8_t>(chunkLen);
        totalBytes += chunkLen;
        chunk = &buffer[totalBytes];
    }

    if (totalBytes != 0u) {
        SendPacket_ceef40(GetTransport_ceef40(), buffer, totalBytes);
    }
}
