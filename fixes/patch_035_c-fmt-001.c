# Format string vulnerability
# CWE-134 | Severity: CRITICAL
# File: drivers/gpu/drm/xe/xe_gt_debugfs.c line 591

**Risk:** User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
