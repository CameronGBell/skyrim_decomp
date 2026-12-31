// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xc61840 StringPool_c61840::GetString
// Adapted bodies: none.
#include "InternedStringRefCounted_c61840.h"

// Gives the shared string object for a text and makes one if there is none yet. The text itself is kept once, too.
// Without a text the result is the object that stands for no string.
StringRef_c61840& StringPool_c61840::GetString(StringRef_c61840& a_result, const char* a_text)
{
    a_result.object = nullptr;
    a_result.Assign(&g_emptyObject20c8b40);
    if (a_text) {
        CountedObject_c61840* found = static_cast<CountedObject_c61840*>(objects.GetWithDefault(a_text, nullptr));
        if (!found) {
            InternedStringRefCounted* const made = new InternedStringRefCounted(Intern(a_text));
            objects.Insert(made->text, made);
            found = made;
        }
        a_result.Assign(found);
    }
    return a_result;
}
