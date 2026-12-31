// Source exposure: mixed (pinned image listing and sibling code via BSSimpleList_2731c0.h).
// Code origin: adapted list cleanup through the included sibling-derived header.
// BSSimpleList, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Unk2731c0Item: GUESS(low); the unknown pointer element from BSSimpleList_2731c0.h
// DeleteList_273280, a_list: GUESS(low); wrapper for the deleting destructor
#pragma once

#include "../../bscore/BSSimpleList_2731c0.h"

void DeleteList_273280(BSSimpleList<Unk2731c0Item*>* a_list);
