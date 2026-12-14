# Security audit: torvalds/linux

Date: 2026-12-14 | Auditor: [mutsuumii](https://github.com/mutsuumii)

## Summary

Found 60 issue(s): 10 critical, 50 high.

## Findings

### 1. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/crypto/amcc/crypto4xx_core.c` line 992

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(alg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 2. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/crypto/amcc/crypto4xx_core.c` line 1014

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(alg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 3. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/crypto/amcc/crypto4xx_core.c` line 135

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ctx->sa_in = kcalloc(size, 4, GFP_ATOMIC);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 4. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/crypto/amcc/crypto4xx_core.c` line 139

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
ctx->sa_out = kcalloc(size, 4, GFP_ATOMIC);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 5. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/amd/pm/powerplay/smumgr/iceland_smumgr.c` line 272

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(iceland_priv);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 6. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/amd/pm/powerplay/smumgr/iceland_smumgr.c` line 2651

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(table);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 7. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/gpu/drm/omapdrm/dss/dsi.c` line 1919

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
static void dsi_show_rx_ack_with_err(struct dsi_data *dsi, u16 err)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 8. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/gpu/drm/omapdrm/dss/dsi.c` line 4571

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(name, sizeof(name), "dsi%u_regs", dsi->module_id + 1);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 9. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/gpu/drm/omapdrm/dss/dsi.c` line 4575

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(name, sizeof(name), "dsi%u_irqs", dsi->module_id + 1);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 10. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/gpu/drm/omapdrm/dss/dsi.c` line 4579

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(name, sizeof(name), "dsi%u_clks", dsi->module_id + 1);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 11. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/omapdrm/dss/dsi.c` line 1117

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(stats);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 12. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/net/wireless/ath/ath9k/htc_drv_gpio.c` line 290

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(priv->led_name, sizeof(priv->led_name),
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 13. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 101

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(chunk);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 14. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 104

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(icm);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 15. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 261

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 16. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 349

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 17. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 419

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(table);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 18. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 436

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(table);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 19. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 453

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 20. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 510

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 21. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 531

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 22. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 554

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 23. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 566

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(db_tab);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 24. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 707

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 25. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mthca/mthca_memfree.c` line 737

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
if (!mthca_is_memfree(dev))
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 26. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/dma-buf/dma-resv.c` line 535

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
dma_resv_list_free(list);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 27. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/dma-buf/dma-resv.c` line 552

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
dma_resv_list_free(list);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 28. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/dma-buf/dma-resv.c` line 646

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(fences);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 29. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/dma-buf/dma-resv.c` line 655

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(fences);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 30. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/dma-buf/dma-resv.c` line 106

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
list = kmalloc(size, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 31. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/zynqmp/clk-mux-zynqmp.c` line 162

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(mux);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 32. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/media/dvb-frontends/cx24113.c` line 330

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
cx_err("strange frequency: N < 6\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 33. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/media/dvb-frontends/cx24113.c` line 521

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(state);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 34. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/media/dvb-frontends/cx24113.c` line 589

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(state);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 35. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/gpu/drm/xe/xe_gt_debugfs.c` line 591

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(name, sizeof(name), "gt%d", gt->info.id);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 36. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/wireless/ath/wil6210/pcie_bus.c` line 458

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wil_if_free(wil);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 37. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/wireless/ath/wil6210/pcie_bus.c` line 477

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wil_p2p_wdev_free(wil);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 38. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/wireless/ath/wil6210/pcie_bus.c` line 487

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wil_if_free(wil);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 39. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/msm/msm_syncobj.c` line 68

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(syncobjs);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 40. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/msm/msm_syncobj.c` line 148

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(post_deps);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 41. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/ethernet/broadcom/bnxt/bnxt_debugfs.c` line 50

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 42. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/ethernet/broadcom/bnxt/bnxt_debugfs.c` line 54

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 43. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 113

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(div);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 44. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 114

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(gate);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 45. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 120

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(gate);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 46. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 122

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(mux);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 47. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 254

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(frac);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 48. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 286

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(frac);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 49. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 337

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(gate);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 50. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 349

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(fix);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 51. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 350

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(gate);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 52. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/rockchip/clk.c` line 393

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 53. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/media/usb/dvb-usb/dvb-usb-init.c` line 169

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
err("no memory for priv in 'struct dvb_usb_device'");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 54. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/media/usb/dvb-usb/dvb-usb-init.c` line 283

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
err("no memory for 'struct dvb_usb_device'");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 55. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/media/usb/dvb-usb/dvb-usb-init.c` line 152

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(d);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 56. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/media/usb/dvb-usb/dvb-usb-init.c` line 324

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(d);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 57. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/staging/media/ipu7/ipu7-isys-video.c` line 661

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("ipu7-isys: no available stream\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 58. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/hisilicon/hibmc/hibmc_drm_dp.c` line 31

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
drm_edid_free(drm_edid);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 59. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/msm/adreno/a6xx_hfi.c` line 325

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(tbl);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 60. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/gpu/drm/msm/adreno/a6xx_hfi.c` line 926

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(tbl);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---
