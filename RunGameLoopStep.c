/* 0x144eacc70 | medium confidence
 * The main loop repeatedly calls this routine until it returns false.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* The main loop repeatedly calls this routine until it returns false.
   Identification: medium (reviewed) */

bool RunGameLoopStep(void)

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

