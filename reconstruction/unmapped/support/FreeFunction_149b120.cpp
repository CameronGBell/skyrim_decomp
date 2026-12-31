// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149b120 Function149b120
// CI hash: 0x149b120 ?Function149b120@@YAXPEBDIPEADI@Z
// Adapted bodies: none.
#include "FreeFunction_149b120.h"

#include <cstring>

// Writes a message together with the place it is about. Without room for the place the buffer gets an empty text.
void Function149b120(const char* a_message, std::uint32_t a_id, char* a_buffer, std::uint32_t a_size)
{
    static const std::size_t formatLength = std::strlen(g_format20d64e8);
    if (a_buffer) {
        AutoMemContext context(kScriptGeneralContext);
        BSFixedString  place;
        Function149a8a0(a_id, place);
        const std::size_t placeLength = std::strlen(place.value);
        std::size_t needed = formatLength;
        needed += placeLength;
        if (a_size >= needed) {
            const std::size_t room = a_size - needed;
            if (std::strlen(a_message) >= room) {
                char              message[kMessageRoom149b120];
                const std::size_t length = room < kMessageRoom149b120 - 1 ? room : kMessageRoom149b120 - 1;
                strncpy_s(message, length + 1, a_message, length);
                message[length] = 0;
                FormatString(a_buffer, a_size, g_format20d64e8, place.value, message);
            } else {
                FormatString(a_buffer, a_size, g_format20d64e8, place.value, a_message);
            }
        } else if (a_size != 0) {
            a_buffer[0] = 0;
        }
    }
}
