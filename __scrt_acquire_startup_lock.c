/* 0x1455dd630 | high confidence
 * Atomically claims the CRT startup lock with the current stack base and reports reentry by its owner.
 */

/* Atomically claims the CRT startup lock with the current stack base and reports reentry by its
   owner.
   Identification: high (reviewed) */

undefined8 __scrt_acquire_startup_lock(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong unaff_GS_OFFSET;
  bool bVar5;
  
  iVar2 = FUN_1455e9f20();
  if (iVar2 == 0) {
code_r0x0001455dd65e:
    uVar4 = 0;
  }
  else {
    lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 8);
    do {
      lVar3 = 0;
      LOCK();
      bVar5 = lRam0000000146e04e40 == 0;
      if (bVar5) {
        lRam0000000146e04e40 = lVar1;
      }
      else {
        lVar3 = lRam0000000146e04e40;
      }
      UNLOCK();
      if (bVar5) goto code_r0x0001455dd65e;
    } while (lVar1 != lVar3);
    uVar4 = 1;
  }
  return uVar4;
}

