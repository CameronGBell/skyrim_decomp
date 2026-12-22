// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf01720 BSResourceNiBinaryStream::sub_140C765C0
// Adapted bodies: none
#include "BSResourceNiBinaryStream_f01720.h"

// Reads up to a_maxLen - 1 bytes into a_buf stopping on EOF or a_delim, null-terminates a_buf, and returns bytes stored.
std::uint32_t BSResourceNiBinaryStream::sub_140C765C0(char* a_buf, std::uint32_t a_maxLen, std::int32_t a_delim)
{
    std::uint32_t count = 0;
    if (a_maxLen != 0 && a_buf != nullptr) {
        std::uint32_t remaining = a_maxLen - 1;
        char ch = 0;
        while (remaining != 0) {
            --remaining;
            std::uint64_t bytesRead = 0;
            if (buffer28 != nullptr) {
                buffer28->Read(&ch, pos30, 1, &bytesRead);
            } else if ((stream20->flags10 & 1) == 0) {
                stream20->Read(&ch, 1, &bytesRead);
            }
            pos30 += bytesRead;
            if (static_cast<std::uint32_t>(bytesRead) == 0) {
                break;
            }
            if (ch == a_delim) {
                break;
            }
            *a_buf = ch;
            ++count;
            ++a_buf;
        }
        *a_buf = '\0';
    }
    return count;
}
