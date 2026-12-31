// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9e970 Functione9e970
// Adapted bodies: none
#include "FreeFunction_e9e970.h"

// Evicts atlas slots and glyph entries matching a_id, resets the texture slot count, and optionally releases the texture.
void Functione9e970(Cache_e9e970* a_self, std::uint32_t a_id, bool a_release)
{
    Packer_e9e970* const packer = &a_self->packer;
    Slot_e9e970* node = packer->listHead.next;
    Slot_e9e970* const head = &packer->listHead;
    while (node != head) {
        Slot_e9e970* const next = node->next;
        if ((node->flags40 & ~0xC000u) == a_id) {
            packer->ClearSlot(node);
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->next = head->next;
            node->prev = head;
            head->next->prev = node;
            head->next = node;
        }
        node = next;
    }

    std::uint32_t writeIdx = 0u;
    for (std::uint32_t readIdx = 0u; readIdx < a_self->glyphCount; ++readIdx) {
        if (a_self->glyphPages[readIdx >> 6][readIdx & 0x3Fu].id18 != a_id) {
            a_self->glyphPages[writeIdx >> 6][writeIdx & 0x3Fu].CopyFrom(
                a_self->glyphPages[readIdx >> 6][readIdx & 0x3Fu]);
            ++writeIdx;
        }
    }
    if (writeIdx < a_self->glyphCount) {
        a_self->glyphCount = writeIdx;
    }

    a_self->slots[a_id].count = 0u;
    if (a_release) {
        TextureSlot_e9e970& slot = a_self->slots[a_id];
        slot.texture->RemoveHandler(&slot.handler08);
        slot.texture->Release();
        slot.texture = nullptr;
    }
}
