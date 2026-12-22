// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269e90 TESCombatStyle::Load
// CI hash: 0x269e90 ?Load@TESCombatStyle@@QEAA_NPEAUTESCombatStyleStream@@@Z
// Adapted bodies: none.
#include "TESCombatStyle_269e90.h"

// Load combat settings and preserve existing fields when a range record is short.
bool TESCombatStyle::Load(TESCombatStyleStream* stream)
{
    if (stream->formType() != 0x50) {
        return false;
    }

    dispatch->clear(this);
    readHeader(stream);
    setFlag(false);

    while (int type = stream->recordType()) {
        switch (type) {
        case 0x44494445: { // EDID
            TESCombatStyleTagScope scope;
            TESCombatStyleBuffer buffer(stream->length, 8);
            char* id = buffer.text;
            stream->read(id, 512);
            dispatch->setId(this, id);
            break;
        }
        case 0x44414D56: // VMAD
            readScripts(stream);
            break;
        case 0x444E424F: // OBND
            dispatch->loadBounds(this, stream);
            break;
        case 0x44475343: // CSGD
            TESCombatStyleReadGeneral(stream, &general);
            break;
        case 0x454D5343: // CSME
            TESCombatStyleReadMelee(stream, &melee);
            break;
        case 0x4C465343: // CSFL
            TESCombatStyleReadFlight(stream, &flight);
            break;
        case 0x52435343: // CSCR
            if (stream->swapBytes && stream->length < sizeof(closeRange)) {
                closeRange.swapOrder();
            }
            stream->read(&closeRange, sizeof(closeRange));
            if (stream->swapBytes) {
                closeRange.swapOrder();
            }
            break;
        case 0x524C5343: // CSLR
            if (stream->swapBytes && stream->length < sizeof(longRange)) {
// Preserve unread bytes in stream order during a partial read.
                longRange = _byteswap_ulong(longRange);
            }
            stream->read(&longRange, sizeof(longRange));
            if (stream->swapBytes) {
// Restore the combined value to native byte order.
                longRange = _byteswap_ulong(longRange);
            }
            break;
        case 0x41544144: // DATA
            stream->read(&flags, sizeof(flags));
            if (stream->swapBytes) {
// Decode the flags in native byte order.
                flags = _byteswap_ulong(flags);
            }
            break;
        }
        if (!stream->advance()) {
            break;
        }
    }
    return true;
}
