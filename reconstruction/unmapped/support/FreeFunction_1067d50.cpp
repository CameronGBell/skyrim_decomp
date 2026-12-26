// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1067d50 Function1067d50
// Adapted bodies: none.
#include "FreeFunction_1067d50.h"

namespace
{
    // Walks a collidable's parent chain to its root collidable.
    Collidable_1067d50* GetRootCollidable(Collidable_1067d50* a_collidable)
    {
        Collidable_1067d50* root = a_collidable;
        while (root->parent18) {
            root = root->parent18;
        }
        return root;
    }
}

// Populates hit velocity, material, and material flag from a collision result when unset.
void Function1067d50(Target_1067d50* a_self, Arg_1067d50* a_arg)
{
    if (a_self->material304 != 0) {
        return;
    }

    Collidable_1067d50* const collidable = a_arg->collidable30;
    std::uint32_t material = 0;
    if (collidable) {
        const std::uint32_t kind = GetRootCollidable(collidable)->flags2C & 0x7Fu;
        a_self->kind308 = kind;

        Collidable_1067d50* const root = GetRootCollidable(collidable);
        const Owner_1067d50* const owner = root->type28 == 1
            ? reinterpret_cast<const Owner_1067d50*>(reinterpret_cast<const char*>(root) + root->ownerOffset20)
            : nullptr;
        a_self->vec100 = owner ? owner->vec230 : g_defaultVec19ba670;

        if (a_arg->shapeKey38 == 0xFFFFFFFFu) {
            if (collidable->shape00 && collidable->shape00->userData10) {
                material = collidable->shape00->userData10->material20;
            }
        } else if (kind != 0x11u) {
            ResultObj_1067d50* const result = LookupResult1051b10(collidable);
            if (result) {
                if (result->info10->kind18 == 9u && result->flag28 != 0) {
                    material = result->material20;
                } else {
                    material = result->GetMaterial(a_arg->shapeKey38);
                }
            }
        }

        a_self->material304 = material;
        const bool isSpecial = CheckMaterial10542b0(material);
        std::uint32_t flags = a_self->flags218;
        if (isSpecial) {
            flags |= (1u << 24);
        } else {
            flags &= ~(1u << 24);
        }
        a_self->flags218 = flags;
    }
}
