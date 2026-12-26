// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x871b50 Function871b50
// Adapted bodies: none
#include "FreeFunction_871b50.h"

// Serializes the primary item id, the item pointer array ids, and the value-item pair array to the save buffer.
void Function871b50(Owner_871b50* a_self, SaveBuffer_871b50* a_buffer)
{
    const std::uint32_t primaryId = a_self->primary20 ? a_self->primary20->id154 : 0xFFFFFFFFu;
    a_buffer->SaveDataEndian(&primaryId, sizeof(primaryId), sizeof(primaryId), 0u);

    const Array_871b50<Item_871b50*>* const items = a_self->GetItems();
    const std::uint32_t itemCount = (items != nullptr) ? a_self->items28.size : 0u;
    a_buffer->SaveCount(itemCount);
    for (std::uint32_t i = 0; i < itemCount; ++i) {
        const std::uint32_t id = items->data[i]->id154;
        a_buffer->SaveDataEndian(&id, sizeof(id), sizeof(id), 0u);
    }

    const Array_871b50<Pair_871b50>* const pairs = a_self->GetPairs();
    const std::uint32_t pairCount = (pairs != nullptr) ? a_self->pairs40.size : 0u;
    a_buffer->SaveCount(pairCount);
    for (std::uint32_t i = 0; i < pairCount; ++i) {
        const Pair_871b50& pair = pairs->data[i];
        a_buffer->SaveDataEndian(&pair.value00, sizeof(pair.value00), sizeof(pair.value00), 0u);
        const std::uint32_t id = pair.item08->id154;
        a_buffer->SaveDataEndian(&id, sizeof(id), sizeof(id), 0u);
    }
}
