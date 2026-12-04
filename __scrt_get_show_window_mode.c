/* 0x1455e9b14 | high confidence
 * Reads GetStartupInfoW and returns the requested show mode or the default value 10.
 */

/* Reads GetStartupInfoW and returns the requested show mode or the default value 10.
   Identification: high (reviewed) */

undefined2 __scrt_get_show_window_mode(void)

{
  undefined2 uVar1;
  undefined1 auStack_78 [60];
  byte bStack_3c;
  undefined2 uStack_38;
  
  Import_memset_145f40580(auStack_78,0,0x68);
  GetStartupInfoW(auStack_78);
  uVar1 = 10;
  if ((bStack_3c & 1) != 0) {
    uVar1 = uStack_38;
  }
  return uVar1;
}

