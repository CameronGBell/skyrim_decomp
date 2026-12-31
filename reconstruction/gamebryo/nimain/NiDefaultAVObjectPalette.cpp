// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// 0xf002d0 NiDefaultAVObjectPalette::ResetAndFillFromScenegraph
// ResetAndFillFromScenegraph: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: NiDefaultAVObjectPalette::SetScene, from powerof3/CommonLibSSE@654e55f
// include/RE/N/NiDefaultAVObjectPalette.h:28 (GPL-3.0, stated above); the body is one member store.
// 0xf011d0 NiDefaultAVObjectPalette::SetScene
// 0xf00a10 NiDefaultAVObjectPalette::~NiDefaultAVObjectPalette
#include "NiDefaultAVObjectPalette.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiDefaultAVObjectPalette::NiDefaultAVObjectPalette()
{
}

void NiDefaultAVObjectPalette::SetScene(NiAVObject* a_scene)
{
    scene = a_scene;
}

// Body done: RVA 0xf00a10, 83 bytes, NiDefaultAVObjectPalette::~NiDefaultAVObjectPalette; compared
// as the scalar deleting destructor. The target does the NiRefObject cleanup itself, so keep this
// empty definition and the constructor: the inline base destructors in the header make the compiler
// produce the same body.
NiDefaultAVObjectPalette::~NiDefaultAVObjectPalette()
{
}

// Retained generated leaf; its byte-match evidence is renewed with this unit.
// Slot41: GUESS(low); method name inferred from vtable owner and slot
void* NiDefaultAVObjectPalette::Slot41() const
{
    return scene;
}

// Empties the palette table, then walks the scene to fill it again.
void NiDefaultAVObjectPalette::ResetAndFillFromScenegraph()
{
    if (scene) {
        PaletteTable& table = paletteMap.table;
        PaletteEntry* entry = table._entries;
        if (entry) {
            for (std::uint32_t i = table._capacity; i;) {
                --i;
                if (entry->next) {
                    Calleef00b30(entry, &entry->value);
                    entry->next = nullptr;
                    Calleeeb1100(entry);
                }
                ++entry;
            }
        } else {
            table._capacity = 0;
        }
        table._free = table._capacity;
        table._good = table._capacity;
        Calleeeff550(scene, this);
    }
}
