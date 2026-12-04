/* 0x1455dd6dc | high confidence
 * Runs the paired CRT teardown hooks according to initialization and termination flags.
 */

/* Runs the paired CRT teardown hooks according to initialization and termination flags.
   Identification: high (reviewed) */

undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2)

{
  if ((cRam0000000146e04e48 == '\0') || (param_2 == '\0')) {
    Return_1_1456a1fa0();
    Return_1_1456a1fa0(param_1);
  }
  return 1;
}

