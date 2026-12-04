/* 0x141d109b0 | high confidence
 * Stores the callback, runs startup, repeatedly calls the loop step while it returns true, then performs shutdown and returns the global exit status.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Stores the callback, runs startup, repeatedly calls the loop step while it returns true, then
   performs shutdown and returns the global exit status.
   Identification: high (reviewed) */

int RunGameMainLoop(int argc,char **argv,BootstrapCallback *callback)

{
  bool bVar1;
  
  pBRam0000000147445df8 = callback;
  bVar1 = InitializeGameRuntime(argc,argv);
  if (bVar1) {
    do {
      bVar1 = RunGameLoopStep();
    } while (bVar1);
    ShutdownGameRuntime();
  }
  return iRam0000000147445e00;
}

