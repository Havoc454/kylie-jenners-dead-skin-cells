/* 0x145a91bd0 | high confidence
 * Saves the module handle, obtains argc and argv from the CRT, and calls the game loop with an additional callback.
 */

/* Saves the module handle, obtains argc and argv from the CRT, and calls the game loop with an
   additional callback.
   Identification: high (reviewed) */

ulonglong GameWinMain(undefined8 param_1)

{
  char **argv;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int *piVar5;
  ulonglong uVar6;
  
  iVar2 = FUN_1455dcf74();
  if (iVar2 < 0) {
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
  JumpTo_145a91c40_145a91c30();
  uRam00000001475e7018 = param_1;
  puVar4 = (undefined8 *)__p___argv();
  argv = (char **)*puVar4;
  piVar5 = (int *)__p___argc();
  uVar3 = RunGameMainLoop(*piVar5,argv,ReturnZeroStartupCallback);
  JumpTo_142218220_141d109a0();
  FUN_1455dcf80();
  return (ulonglong)uVar3;
}

