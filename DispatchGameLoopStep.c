/* 0x144eacc80 | high confidence
 * Tail-dispatches through the function pointer at 0x146845e20. The on-disk initial target is 0x14221ef70.
 */

/* Tail-dispatches through the function pointer at 0x146845e20. The on-disk initial target is
   0x14221ef70.
   Identification: high (reviewed) */

bool DispatchGameLoopStep(void)

{
  undefined1 uVar1;
  int iVar2;
  
  if (pcRam0000000146845e20 == FUN_1400661e0) {
    iVar2 = FUN_1453ebea0(0x1471273a0);
    return iVar2 != 2;
  }
                    /* WARNING: Could not recover jumptable at 0x000144eacc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam0000000146845e20)();
  return (bool)uVar1;
}

