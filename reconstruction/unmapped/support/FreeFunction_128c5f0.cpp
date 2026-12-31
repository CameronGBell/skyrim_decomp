// Source exposure: mixed (the pinned image listing; labels of the included headers).
// Code origin: original reconstruction from the pinned image listing; the second half follows the merged FreeFunction_128e540; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x128c5f0 WriteLog128c5f0
// CI hash: 0x128c5f0 ?WriteLog128c5f0@@YAXIIPEBDPEB_WPEAD@Z
// Adapted bodies: the end of the message, from Function128e540 in unmapped/support/FreeFunction_128e540.cpp (this project, CC0-1.0).
#include "FreeFunction_128c5f0.h"

// Writes one line to the log: the tag and the level's name, then the formatted message. Longer lines are cut off.
// BUG: original does not handle a failed formatting; its negative length shortens the line or moves the end before it.
void WriteLog128c5f0(std::uint32_t a_level, std::uint32_t a_channel, const char* a_tag, const wchar_t* a_format, std::va_list a_arguments)
{
    if (!g_logSink_3351380) {
        return;
    }

    WideWord128c5f0   tag(a_tag);
    WideWord128c5f0   levelName(Function128d700(static_cast<int>(a_level)));
    WidePrefix128c5f0 prefix;
    prefix.Format128d9f0(kPrefixFormat1ad2718, tag.text, levelName.text);

    wchar_t           message[kMessageSize128c5f0];
    const std::size_t used = prefix.length;
    CopyWide_128ef60(prefix.text, message, kMessageSize128c5f0);
    const int   written = FormatWideV_128f180(message + used, kMessageSize128c5f0 - used, a_format, a_arguments);
    std::size_t end = static_cast<std::size_t>(written) + used;
    if (end > kMessageSize128c5f0 - 2) {
        end = kMessageSize128c5f0 - 2;
    }
    message[end] = L'\n';
    message[end + 1] = wchar_t{};

    char narrow[kMessageSize128c5f0];
    WideToUtf8_128f120(narrow, kMessageSize128c5f0, message, kMessageSize128c5f0);
    g_logSink_3351380->Invoke(a_level, a_channel, narrow);
}
