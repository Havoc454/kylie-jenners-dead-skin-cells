/* 0x140004810 | high confidence
 * The callback supplied by GameWinMain clears EAX and returns.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* The callback supplied by GameWinMain clears EAX and returns.
   Identification: high (reviewed) */

int ReturnZeroStartupCallback(void)

{
  return 0;
}

