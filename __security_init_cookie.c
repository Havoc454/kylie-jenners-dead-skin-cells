/* 0x1456a1edc | high confidence
 * Mixes system time, thread ID, process ID, a performance counter and a stack address into a 48-bit cookie and stores its complement.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Mixes system time, thread ID, process ID, a performance counter and a stack address into a 48-bit
   cookie and stores its complement.
   Identification: high (reviewed) */

void __security_init_cookie(void)

{
  uint uVar1;
  ulonglong uStackX_8;
  ulonglong uStackX_10;
  uint uStackX_18;
  undefined4 uStackX_1c;
  
  if (_DAT_1467e2038 == 0x2b992ddfa232) {
    uStackX_10 = 0;
    GetSystemTimeAsFileTime(&uStackX_10);
    uStackX_8 = uStackX_10;
    uVar1 = GetCurrentThreadId();
    uStackX_8 = uStackX_8 ^ uVar1;
    uVar1 = GetCurrentProcessId();
    uStackX_8 = uStackX_8 ^ uVar1;
    QueryPerformanceCounter(&uStackX_18);
    _DAT_1467e2038 =
         ((ulonglong)uStackX_18 << 0x20 ^ CONCAT44(uStackX_1c,uStackX_18) ^ uStackX_8 ^
         (ulonglong)&uStackX_8) & 0xffffffffffff;
    if (_DAT_1467e2038 == 0x2b992ddfa232) {
      _DAT_1467e2038 = 0x2b992ddfa233;
    }
  }
  uRam00000001467e2030 = ~_DAT_1467e2038;
  return;
}

