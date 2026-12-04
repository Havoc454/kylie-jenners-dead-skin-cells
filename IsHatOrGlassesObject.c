/* 0x1426a29e0 | high confidence
 * Checks for a type-4 entity with a model and accepts either the Hat or Glasses tag.
 */

/* Checks for a type-4 entity with a model and accepts either the Hat or Glasses tag.
   Identification: high (reviewed) */

ulonglong IsHatOrGlassesObject(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined8 unaff_RSI;
  ulonglong uVar3;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0x30) == '\x04')) &&
     (plVar1 = *(longlong **)(param_1 + 0x20), plVar1 != (longlong *)0x0)) {
    cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,&ModelTagMask_Hat);
    uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    if (cVar2 != '\0') goto code_r0x0001426a2a2d;
    cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,&ModelTagMask_Glasses);
    if (cVar2 != '\0') goto code_r0x0001426a2a2d;
  }
  uVar3 = 0;
code_r0x0001426a2a2d:
  return uVar3 & 0xffffffff;
}

