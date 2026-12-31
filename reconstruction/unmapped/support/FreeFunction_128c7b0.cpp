// Source exposure: binary-analysis (the pinned image listing; declarations from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128c7b0 Function128c7b0
// Adapted bodies: none.
#include "FreeFunction_128c7b0.h"

// Formats a log message and dispatches it with a formatted prefix when the context flag allows.
void Function128c7b0(int a_level, const char* a_tag, const char* a_format, std::va_list a_arguments)
{
    if (g_enabled_3351350) {
        Context128c7b0* const context = GetContext_12fc5f0();
        if (context->client && !context->client->unkB571) {
            char message[0x800];
            TextFormat128f170::Write(message, sizeof(message), a_format, a_arguments);

            PrefixBuffer128c7b0 prefix;
            prefix.Format(g_prefixFormat_1862354, a_tag, Function128d700(a_level));

            MessageBuffer128c7b0 body;
            body.Format(g_messageFormat_1ad2738, message);

            LogMessage_128cb80(a_level, prefix.Data(), body.Data());
        }
    }
}
