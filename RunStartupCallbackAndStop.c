/* 0x14221ef70 | high confidence
 * Calls the callback saved by RunGameMainLoop, stores its result in the exit-code global, and returns false to stop iteration.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Calls the callback saved by RunGameMainLoop, stores its result in the exit-code global, and
   returns false to stop iteration.
   Identification: high (reviewed) */

bool RunStartupCallbackAndStop(void)

{
  uRam0000000147445e00 = (*pcRam0000000147445df8)();
  return false;
}

