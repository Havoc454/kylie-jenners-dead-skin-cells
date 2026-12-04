/* 0x140075140 | high confidence
 * Caches whether the decoded OEM console mode equals 6. Audio settings readers select :xbss when true and :xbsx otherwise.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Caches whether the decoded OEM console mode equals 6. Audio settings readers select :xbss when
   true and :xbsx otherwise.
   Identification: high (reviewed) */

bool IsXboxSeriesSMode(void)

{
  uint uVar1;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4
              ) < iRam00000001471b63b4) {
    FUN_1455db8cc(0x1471b63b4);
    if (iRam00000001471b63b4 == -1) {
      uVar1 = ReadConsoleModeFromRegistry();
      uRam00000001471b63b0 = uVar1 == 6;
      FUN_1455db934(0x1471b63b4);
    }
  }
  return (bool)uRam00000001471b63b0;
}

