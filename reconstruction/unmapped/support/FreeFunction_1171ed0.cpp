// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1171ed0 Function1171ed0
// Adapted bodies: none.
#include "FreeFunction_1171ed0.h"

#include <cstring>

// Checks whether every UTF-8 codepoint in a_text is supported by the font's character set or active language ranges.
bool Function1171ed0(const Font_1171ed0* a_self, const char* a_text)
{
    const std::size_t len = std::strlen(a_text);
    bool              ok = len != 0;
    const char*       text = a_text;
    std::uint32_t     ch = DecodeUtf8_1171ed0(&text);
    const bool        isLangA = _stricmp(g_lang_1171ed0, g_langA_1171ed0) == 0;
    const bool        isLangB = _stricmp(g_lang_1171ed0, g_langB_1171ed0) == 0;

    if (len != 0) {
        while (ok && ch != 0) {
            ok = a_self->HasChar(ch);
            if (!ok) {
                if (isLangA) {
                    const float              f = static_cast<float>(ch);
                    const CharRange_1171ed0* range = g_rangesA_1171ed0;
                    for (std::uint32_t i = 0; i < 4; ++i, ++range) {
                        if (f >= range->min && f <= range->max) {
                            ok = true;
                            break;
                        }
                    }
                } else if (isLangB) {
                    const float              f = static_cast<float>(ch);
                    const CharRange_1171ed0* range = g_rangesB_1171ed0;
                    for (std::uint32_t i = 0; i < 9; ++i, ++range) {
                        if (f >= range->min && f <= range->max) {
                            ok = true;
                            break;
                        }
                    }
                }
            }

            ch = DecodeUtf8_1171ed0(&text);
        }
    }

    return ok;
}
