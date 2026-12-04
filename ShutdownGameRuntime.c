/* 0x14221ef90 | high confidence
 * Releases the startup-owned object and tears down subsystems after the loop ends.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Releases the startup-owned object and tears down subsystems after the loop ends.
   Identification: high (reviewed) */

void ShutdownGameRuntime(void)

{
  longlong lVar1;
  char cVar2;
  
  FUN_14221eff0();
  cVar2 = FUN_1412d88b0(lRam000000014abcd240);
  lVar1 = lRam000000014abcd240;
  if (cVar2 != '\0') {
    if (lRam000000014abcd240 != 0) {
      FUN_144077740(lRam000000014abcd240);
      FreeGameMemory(lVar1,0x88);
    }
    lRam000000014abcd240 = 0;
  }
  FUN_14221a260();
  FUN_14221c480();
  FUN_1428cb910();
  FUN_1428c8860(0x1478f5e20);
  if (plRam00000001478f5e78 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001428cb203. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plRam00000001478f5e78 + 0x10))();
  return;
}

