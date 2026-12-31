// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormIDStorage, FormIDStorage::Store, Form, a_member, a_formID: GUESS(low)
#pragma once

#include <cstdint>

// A form file names another form by its id. The member holds the form id until InitItemImpl looks the form up.
struct FormIDStorage
{
    template <class Form>
    static void Store(Form*& a_member, std::uint32_t a_formID)
    {
        a_member = reinterpret_cast<Form*>(a_formID);
    }
};
