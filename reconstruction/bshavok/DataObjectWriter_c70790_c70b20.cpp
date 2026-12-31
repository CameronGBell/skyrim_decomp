// Source exposure: mixed (the pinned image listing; through DataObjectWriter_c70790.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc70b20 DataObjectWriter_c70790::AddClass
// Adapted bodies: none.
#include "DataObjectWriter_c70790_c70b20.h"

// Numbers a class by its name, after its parent, and then the classes of its members.
void DataObjectWriter_c70790::AddClass(const DataClass_c70790& a_class)
{
    if (written.Find(a_class.GetName(), -1) != -1) {
        return;
    }
    if (a_class.GetParent().IsNull() == 0) {
        AddClass(a_class.GetParent());
    }
    written.Add(a_class.GetName(), classes._size);
    classes.pushBackCopy(a_class);

    hkTempArray<MemberInfo> members;
    members.setSize(a_class.GetNumDeclaredMembers());
    a_class.GetAllDeclaredMembers(members);
    for (int i = 0; i < members.getSize(); ++i) {
        const MemberInfo& info = members[i];
        if (info.unk18) {
            const DataClass_c70790 memberClass(info.unk18);
            AddClass(memberClass);
        }
    }
}
