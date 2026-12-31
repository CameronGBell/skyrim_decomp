// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd00080 Movie_d00080::GetVariableString
// CI hash: 0xd00080 ?GetVariableString@Movie_d00080@@QEAAPEB_WPEBD@Z

#include "Movie_d00080.h"

// Look up a script variable and decode its value into a reusable wide string buffer.
const wchar_t* Movie_d00080::GetVariableString(const char* path)
{
    if (!timeline) {
        return nullptr;
    }
    auto* env = timeline->GetEnvironment();
    String_d00080 name(env->global->strings->Intern(path));
    Value_d00080 value;
    wchar_t* result = nullptr;
    if (env->GetVariable(name, &value, nullptr, nullptr, nullptr, 0)) {
        buffer->position = 0;
        buffer->values.Resize(1);
        const auto text = value.ToString(env, -1, false);
        result = buffer->Reserve(text.Length());
        Decode_d00080(result, text.node->text, static_cast<std::size_t>(-1));
    }
    return result;
}
