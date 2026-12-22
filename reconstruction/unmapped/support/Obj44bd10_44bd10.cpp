// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x44bd10 Obj44bd10::Function44bd10
// CI hash: 0x44bd10 ?Function44bd10@Obj44bd10@@QEAAXPEAUItem44bd10@@@Z
// 0x44c930 Obj44bd10::Function44c930
// CI hash: 0x44c930 ?Function44c930@Obj44bd10@@QEAAEXZ
// Adapted bodies: none
#include "Obj44bd10_44bd10.h"

// Removes the first entry equal to the item, closes the gap and deletes the item.
void Obj44bd10::Function44bd10(Item44bd10* a_item)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        if (items[i] == a_item) {
            for (std::uint32_t next = i + 1; next < count; ++next) {
                items[next - 1] = items[next];
                ids[next - 1] = ids[next];
            }
            delete a_item;
            // Past the shortened list, so the search ends.
            i = count;
            --count;
        }
    }
}

// Hands out the next identifier that no entry uses, or kNoId when all are taken.
std::uint8_t Obj44bd10::Function44c930()
{
    std::uint8_t id = nextId;
    std::uint32_t tries = 0;
    bool used = true;
    do {
        if (tries >= kNoId) {
            // NOTE: original tests the flag again here, although it is always set at this point.
            return used ? kNoId : id;
        }
        ++tries;
        id = nextId;
        ++nextId;
        if (nextId >= kNoId) {
            nextId = 0;
        }
        used = false;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (ids[i] == id) {
                used = true;
                i = count;
            }
        }
    } while (used);
    return id;
}
