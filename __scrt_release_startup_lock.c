/* 0x1455dd66c | high confidence
 * Clears the CRT startup lock when the matching acquisition was non-nested.
 */

/* Clears the CRT startup lock when the matching acquisition was non-nested.
   Identification: high (reviewed) */

void __scrt_release_startup_lock(char param_1)

{
  int iVar1;
  
  iVar1 = FUN_1455e9f20();
  if ((iVar1 != 0) && (param_1 == '\0')) {
    LOCK();
    uRam0000000146e04e40 = 0;
    UNLOCK();
  }
  return;
}

