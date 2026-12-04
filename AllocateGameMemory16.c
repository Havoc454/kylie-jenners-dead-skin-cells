/* 0x144f97130 | high confidence
 * Forwards the requested byte size to the game allocator with 16-byte alignment.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Forwards the requested byte size to the game allocator with 16-byte alignment.
   Identification: high (reviewed) */

longlong AllocateGameMemory16(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = lRam000000014aad45b0;
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar3 + 0x13a8);
  if (lVar4 == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    *(longlong *)(lVar3 + 0x13a8) = lVar1;
    lVar4 = lVar1;
  }
  lVar3 = FUN_140104070();
  if (param_1 != 0 && lVar3 == 0) {
    cVar2 = FUN_140005970(*(undefined1 *)(lVar4 + 0x18));
    if (cVar2 != '\0') {
      FUN_142219620(lVar4,param_1,0x10);
    }
  }
  return lVar3;
}

