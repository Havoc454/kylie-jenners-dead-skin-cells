/* 0x14221edc0 | high confidence
 * Captures the main thread ID, processes startup arguments and initializes shared subsystems before the game loop.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Captures the main thread ID, processes startup arguments and initializes shared subsystems before
   the game loop.
   Identification: high (reviewed) */

bool InitializeGameRuntime(int argc,char **argv)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  cVar1 = FUN_1458cfa80();
  if (cVar1 == '\0') {
    return false;
  }
  FUN_140f51c00();
  FUN_145a9e7b0();
  FUN_144fab4b0(1);
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
    uRam0000000147445df0 = *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
  }
  else {
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar3 + 0x1440) = 1;
    uRam0000000147445df0 = GetCurrentThreadIdWrapper();
    *(undefined8 *)(lVar3 + 0x1438) = uRam0000000147445df0;
  }
  JumpTo_145a61140_145a61130();
  if (argv == (char **)0x0 || argc == 0) {
    pcRam0000000146845e28 = "unknown";
  }
  else {
    pcRam0000000146845e28 = *argv;
  }
  StoreGameCommandLine(argc,argv);
  if (lRam0000000147445dd8 != 0) {
    FUN_145cd3ed0();
  }
  FUN_1428cb0e0();
  FUN_145ea6910();
  FUN_142214c50();
  FUN_14582cab0(0,&UNK_146188d28);
  FUN_14582cab0(1,&UNK_146188d40);
  FUN_14582cab0(3,&UNK_146188d58);
  FUN_145c8fb10();
  if (lRam000000014abcd240 == 0) {
    lVar3 = AllocateGameMemory16(0x88);
    if (lVar3 != 0) {
      FUN_145f02910(lVar3);
    }
    lRam000000014abcd240 = lVar3;
  }
  FUN_1412d87c0();
  FUN_1412d8800(lRam000000014abcd240);
  FUN_1443a42e0();
  if (lRam0000000147445db8 == 0) {
    return true;
  }
  Call_141ad0ef0_142215a20();
  uVar2 = GetCurrentProcess();
  SetProcessPriorityBoost(uVar2,1);
  FUN_145ae86c0();
  FUN_14221b0f0();
  JumpTo_141cd8b20_145a38b20();
  return true;
}

