// Source exposure: mixed (pinned image listing and sibling code via BSSimpleList_2731c0.h).
// Code origin: adapted list cleanup through the included sibling-derived header.
// BSSimpleList, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// 0x273280 BSSimpleList<Unk2731c0Item*>::`scalar deleting destructor'
// CI hash: 0x273280 ??_G?$BSSimpleList@PEAUUnk2731c0Item@@@@QEAAPEAXI@Z
// Adapted bodies: destructor and RemoveAll through bscore/BSSimpleList_2731c0.h.
#include "BSSimpleList_273280.h"

// Emission helper, not compared. Delete the nonvirtual list as in leaves/SimpleListDeletingDtor.
void DeleteList_273280(BSSimpleList<Unk2731c0Item*>* a_list)
{
    delete a_list;
}
