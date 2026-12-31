"""Pins the date of the new claim rules (claims.RULES_FROM) past the end of a test module, so that a test of the
behaviour before it does not change on that day. Use: `from claim_dates import setUpModule`. The rules from the
date on are tested in test_claim_rules.py."""
from datetime import datetime, timezone
import unittest
import unittest.mock

import claims

FAR_OFF = datetime(2100, 1, 1, tzinfo=timezone.utc)


def setUpModule():
    pin = unittest.mock.patch.object(claims, 'RULES_FROM', FAR_OFF)
    pin.start()
    unittest.addModuleCleanup(pin.stop)
