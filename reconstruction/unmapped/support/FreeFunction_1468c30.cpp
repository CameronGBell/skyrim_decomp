// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1468c30 Function1468c30
// CI hash: 0x1468c30 ?Function1468c30@@YAXPEAXPEB_W1PEBUHeaderList_1468c30@@@Z
// Adapted bodies: none
#include "FreeFunction_1468c30.h"

// Formats and logs a WebSocket connect request with its headers, redacting auth tokens.
void Function1468c30(
    void*,
    const wchar_t*            a_host,
    const wchar_t*            a_path,
    const HeaderList_1468c30* a_headers)
{
    FixedString_1468c30<0x400> message;
    message.Format(g_connectFormat1b1d770, a_host, a_path);

    const HeaderEntry_1468c30* const begin = a_headers->data;
    const HeaderEntry_1468c30* const end = begin + a_headers->count;
    for (const HeaderEntry_1468c30* entry = begin; entry != end; ++entry) {
        FixedString_1468c30<0x20> key;
        key.AssignWide(entry->key, 0x20);

        FixedString_1468c30<0x80> value;
        value.AssignWide(entry->value, 0x80);

        if (key.Equals(g_bnetKeyHeader1b1d7a0) || key.Equals(g_sessionTokenHeader1b1d7b0)) {
            FixedString_1468c30<0x10> redacted;
            CheckedCopy_146e6c0(redacted.data, 8, value.data, 8);
            redacted.length += 8;
            redacted.data[redacted.length] = 0;
            redacted.Append(g_redactSuffix1b5baf8, StrLen_128eb90(g_redactSuffix1b5baf8));

            FixedString_1468c30<0x3c> line;
            auto&                     formatted = line.Format(g_headerFormat1b1d7c0, key.data, redacted.data);
            message.Append(formatted.data, formatted.length);
        } else {
            FixedString_1468c30<0xc8> line;
            auto&                     formatted = line.Format(g_headerFormat1b1d7c0, key.data, value.data);
            message.Append(formatted.data, formatted.length);
        }
    }

    if (!LogFilter_128c360(g_logChannel_20d5020, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(g_logChannel_20d5020) <= 1) {
            LogConsole_12f8170(1, g_logFormat1b1d7d8, message.data);
        }
        if (LogSinkEn_128c1a0(1, g_logChannel_20d5020)) {
            LogSink_12f81e0(1, g_logFormat1b1d7d8, message.data);
        }
    }
}
