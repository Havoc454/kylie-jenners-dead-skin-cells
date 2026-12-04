/* 0x1455deb88 | high confidence
 * Reads the ConsoleMode DWORD from the Windows CurrentVersion OEM registry key and maps known raw values to internal console mode codes. Returns 1 on registry error and 0 for an unknown value.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Reads the ConsoleMode DWORD from the Windows CurrentVersion OEM registry key and maps known raw
   values to internal console mode codes. Returns 1 on registry error and 0 for an unknown value.
   Identification: high (reviewed) */

uint ReadConsoleModeFromRegistry(void)

{
  int iVar1;
  uint auStackX_8 [2];
  undefined4 auStackX_10 [2];
  undefined8 uStackX_18;
  
  uStackX_18 = 0;
  iVar1 = RegOpenKeyW(0xffffffff80000002,&UNK_14678f340,&uStackX_18);
  if (iVar1 == 0) {
    auStackX_8[0] = 0;
    auStackX_10[0] = 4;
    iVar1 = RegQueryValueExW(uStackX_18,&UNK_14678eb18,0,0,auStackX_8,auStackX_10);
    RegCloseKey(uStackX_18);
    if (iVar1 == 0) {
      if (auStackX_8[0] < 0x41) {
        if (auStackX_8[0] == 0x40) {
          return 3;
        }
        if ((((auStackX_8[0] == 0x10) || (auStackX_8[0] == 0x20)) || (auStackX_8[0] == 0x21)) ||
           ((auStackX_8[0] == 0x30 || (auStackX_8[0] == 0x31)))) {
          return 2;
        }
        return 0;
      }
      if (auStackX_8[0] == 0x50) {
        return 4;
      }
      if (auStackX_8[0] == 0x58) {
        return 5;
      }
      if (auStackX_8[0] == 0x60) {
        return 6;
      }
      if (auStackX_8[0] == 100) {
        return 7;
      }
      if (auStackX_8[0] == 0x68) {
        return 8;
      }
      return 0;
    }
  }
  return 1;
}

