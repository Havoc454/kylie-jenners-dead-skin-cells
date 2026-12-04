/* 0x1455dd690 | high confidence
 * Initializes the runtime before the static initializer tables execute and reports success.
 */

/* Initializes the runtime before the static initializer tables execute and reports success.
   Identification: high (reviewed) */

undefined8 __scrt_initialize_crt(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    uRam0000000146e04e48 = 1;
  }
  FUN_1455e9d74();
  cVar1 = Return_1_1456a1fa0();
  if (cVar1 != '\0') {
    cVar1 = Return_1_1456a1fa0();
    if (cVar1 != '\0') {
      return 1;
    }
    Return_1_1456a1fa0(0);
  }
  return 0;
}

