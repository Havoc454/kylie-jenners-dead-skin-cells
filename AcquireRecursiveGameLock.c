/* 0x140004b40 | high confidence
 * Checks the thread-local owner ID, increments recursive depth for its owner, or claims the lock using compare-and-swap and a contention path.
 */

/* Checks the thread-local owner ID, increments recursive depth for its owner, or claims the lock
   using compare-and-swap and a contention path.
   Identification: high (reviewed) */

ulonglong AcquireRecursiveGameLock(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong unaff_GS_OFFSET;
  
  iVar6 = *(int *)((longlong)param_1 + 0x1c);
  uVar5 = *param_1;
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar3 = *(uint *)(lVar2 + 0x1454);
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_1410d65a0();
    *(uint *)(lVar2 + 0x1454) = uVar3;
  }
  uVar4 = uVar5 >> 0x20;
  if (uVar3 == (uint)(uVar5 >> 0x20)) {
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  }
  else {
    uVar7 = ((ulonglong)uVar3 << 0x20) + 1;
    for (; uVar4 = uVar5, iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar4 = 0xffffffff00000000;
      LOCK();
      uVar1 = *param_1;
      if (uVar1 == 0xffffffff00000000) {
        *param_1 = uVar7;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
      if (uVar1 == 0xffffffff00000000) goto code_r0x000140004bdf;
      NoOp_144f4b620();
    }
    do {
      while (uVar4 != 0xffffffff00000000) {
        uVar5 = JumpTo_140a7c340_140a7c330(param_1,uVar3,uVar4);
        if ((char)uVar5 != '\0') {
          return uVar5;
        }
        uVar4 = *param_1;
      }
      uVar4 = 0xffffffff00000000;
      LOCK();
      uVar5 = *param_1;
      if (uVar5 == 0xffffffff00000000) {
        *param_1 = uVar7;
      }
      else {
        uVar4 = uVar5;
      }
      UNLOCK();
    } while (uVar5 != 0xffffffff00000000);
code_r0x000140004bdf:
    *(undefined4 *)(param_1 + 2) = 1;
  }
  return uVar4;
}

