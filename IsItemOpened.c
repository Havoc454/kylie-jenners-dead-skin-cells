/* 0x14059ee00 | medium confidence
 * Checks ItemOpened first and otherwise asks a secondary record whether the item is open.
 */

/* Checks ItemOpened first and otherwise asks a secondary record whether the item is open.
   Identification: medium (reviewed) */

ulonglong IsItemOpened(void *param_1)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 unaff_RSI;
  ulonglong uVar4;
  
  if (param_1 != (void *)0x0) {
    bVar1 = EntityHasAnyModelTag(param_1,(ulonglong *)&ModelTagMask_ItemOpened);
    uVar4 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    if (bVar1) goto code_r0x00014059ee21;
    lVar3 = FUN_144fa4e80(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (lVar3 != 0) {
      cVar2 = FUN_14059ee50(lVar3);
      if (cVar2 != '\0') goto code_r0x00014059ee21;
    }
  }
  uVar4 = 0;
code_r0x00014059ee21:
  return uVar4 & 0xffffffff;
}

