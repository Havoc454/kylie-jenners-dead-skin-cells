/* 0x1408e8930 | medium confidence
 * Probes category-specific primary and fallback hash tables and returns the matched 16-bit binding ID.
 */

/* Probes category-specific primary and fallback hash tables and returns the matched 16-bit binding
   ID.
   Identification: medium (reviewed) */

undefined2 FindRenderingBindingIdByHash(uint param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  
  lVar5 = (ulonglong)param_2 * 0x10;
  if ((param_1 != 0) && (iVar1 = *(int *)(lVar5 + 0x1475c7268), iVar1 != 0)) {
    lVar4 = *(longlong *)(lVar5 + 0x1475c7270);
    uVar6 = (param_1 >> 0x10 ^ param_1) * -0x7a143595;
    uVar6 = (uVar6 >> 0xd ^ uVar6) * -0x3d4d51cb;
    uVar3 = (ulonglong)((uVar6 >> 0x10 ^ uVar6) & iVar1 - 1U);
    uVar6 = *(uint *)(lVar4 + uVar3 * 8);
    if (uVar6 != param_1 && uVar6 != 0) {
      do {
        uVar3 = (ulonglong)((uint)(uVar3 * 8 + 8 >> 3) & iVar1 - 1U);
        uVar6 = *(uint *)(lVar4 + uVar3 * 8);
      } while (uVar6 != 0 && uVar6 != param_1);
    }
    if (uVar6 != 0) {
      while (iVar7 = (int)uVar3, iVar1 != iVar7) {
        if (*(int *)(lVar4 + uVar3 * 8) != 0) {
          if (iVar7 != iVar1) goto code_r0x0001408e89f6;
          break;
        }
        uVar3 = (ulonglong)(iVar7 + 1);
      }
    }
  }
  if ((param_1 != 0) && (uVar6 = *(uint *)(lVar5 + 0x1475c72a8), uVar6 != 0)) {
    lVar4 = *(longlong *)(lVar5 + 0x1475c72b0);
    uVar2 = (param_1 >> 0x10 ^ param_1) * -0x7a143595;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * -0x3d4d51cb;
    uVar3 = (ulonglong)((uVar2 >> 0x10 ^ uVar2) & uVar6 - 1);
    uVar2 = *(uint *)(lVar4 + uVar3 * 8);
    if (uVar2 != param_1 && uVar2 != 0) {
      do {
        uVar3 = (ulonglong)((uint)(uVar3 * 8 + 8 >> 3) & uVar6 - 1);
        uVar2 = *(uint *)(lVar4 + uVar3 * 8);
      } while (uVar2 != 0 && uVar2 != param_1);
    }
    if ((uVar2 != 0) && (uVar6 != (uint)uVar3)) {
      while (*(int *)(lVar4 + uVar3 * 8) == 0) {
        uVar2 = (uint)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        if (uVar6 == uVar2) {
          return 0;
        }
      }
      if ((uint)uVar3 != uVar6) {
code_r0x0001408e89f6:
        return *(undefined2 *)(lVar4 + 4 + uVar3 * 8);
      }
    }
  }
  return 0;
}

