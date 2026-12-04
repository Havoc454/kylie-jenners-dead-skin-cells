/* 0x142216220 | high confidence
 * Saves argc, argv and the executable name, then compares the first user argument with a fixed option prefix.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Saves argc, argv and the executable name, then compares the first user argument with a fixed
   option prefix.
   Identification: high (reviewed) */

void StoreGameCommandLine(int argc,char **argv)

{
  int iVar1;
  
  uRam000000014999ab98 = 1;
  if (argv == (char **)0x0 || argc == 0) {
    pcRam0000000146845e28 = "unknown";
  }
  else {
    pcRam0000000146845e28 = *argv;
  }
  iRam00000001471b6358 = argc;
  ppcRam00000001471b6360 = argv;
  if (1 < argc) {
    iVar1 = strncmp(argv[1],&UNK_146786c3c,10);
    if (iVar1 == 0) {
      uRam00000001474fc238 = 1;
    }
  }
  return;
}

