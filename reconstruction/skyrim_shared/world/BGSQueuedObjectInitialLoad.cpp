// Source exposure: mixed (pinned image listing and public names).
// Code origin: existing leaf plus original reconstruction of Function51c550.
// Adapted bodies: none
// 0x51c720 BGSQueuedObjectInitialLoad::Slot5
// 0x51c550 BGSQueuedObjectInitialLoad::Function51c550
// 0x51c5b0 BGSQueuedObjectInitialLoad::Func3_1404B8280
#include "BGSQueuedObjectInitialLoad.h"
#include "BGSQueuedTerrainInitialLoad.h"

std::uint32_t BGSQueuedObjectInitialLoad::Slot5() const
{
    return 0x5;
}

void BGSQueuedObjectInitialLoad::Function51c550()
{
    if (void* prev = target) {
        target = nullptr;
        ReleaseQueuedObject(prev);
    }
}

bool BGSQueuedObjectInitialLoad::Func3_1404B8280()
{
    QueuedLoadNode* node = reinterpret_cast<QueuedLoadNode*>(unknown08);
    bool ready = true;
    if (node->unknown38 != nullptr && TestBit(node->unknown38->flags, 7)) {
        ready = false;
    } else {
        for (unsigned i = 0; i < 4; ++i) {
            QueuedLoadSlot* slot = GetQueuedLoadSlot(node, i);
            if (slot != nullptr && (slot->flags & 0x120u) == 0) {
                ready = false;
                break;
            }
        }
    }
    return ready;
}
