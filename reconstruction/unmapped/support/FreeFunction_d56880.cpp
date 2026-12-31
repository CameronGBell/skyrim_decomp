// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd56880 Functiond56880
// Adapted bodies: none
#include "FreeFunction_d56880.h"

// Creates an empty child display sprite at the given name and depth and returns it in the call result.
void Functiond56880(FnCall_d56880* a_fn)
{
    Value_d56880* result = a_fn->m_result;
    result->DropRefs();
    result->m_type = 0;

    Sprite_d56880* sprite = a_fn->GetSprite();
    if (!sprite || a_fn->m_nArgs < 2) {
        return;
    }

    CharPosInfo_d56880 pos(
        ResourceId_d56880(0x10001),
        static_cast<std::int32_t>(a_fn->Arg(1)->ToNumber(a_fn->m_env)) + 0x4000,
        g_identityCxform_d56880,
        g_identityMatrix_d56880);

    if (static_cast<std::uint32_t>(pos.m_depth) <= 0x7EFFFFFDu) {
        CharPtr_d56880 ch;
        {
            Environment_d56880* env = a_fn->m_env;
            Value_d56880* arg0 = a_fn->Arg(0);
            String_d56880 name(arg0->ToString(env));
            ch = sprite->AddDisplayObject(
                pos,
                name,
                nullptr,
                nullptr,
                0xFFFFFFFFu,
                1u,
                nullptr,
                nullptr);
        }
        if (ch.m_ptr) {
            ch.m_ptr->OnCreate(false);
            a_fn->m_result->SetAsCharacter(ch.m_ptr->IsASCharacter() ? ch.m_ptr : nullptr);
        }
    }
}
