/* 0x14053c2a0 | medium confidence
 * Skips ineligible and IgnoreDirtZone entities. Otherwise queries the entity position and copies a field from the matching zone into the output.
 */

/* Skips ineligible and IgnoreDirtZone entities. Otherwise queries the entity position and copies a
   field from the matching zone into the output.
   Identification: medium (reviewed) */

void UpdateEntityDirtZone(longlong param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [24];
  
  if (((~*(uint *)((longlong)param_2 + 0xa4) & 0x7ffe) != 0) &&
     (cVar1 = FUN_144d9d7a0(*(uint *)((longlong)param_2 + 0xa0),
                            *(uint *)((longlong)param_2 + 0xa0) >> 0x10), cVar1 != '\0')) {
    return;
  }
  bVar2 = EntityHasAnyModelTag(param_2,(ulonglong *)&ModelTagMask_IgnoreDirtZone);
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    uStack_38 = *(undefined8 *)((longlong)param_2 + 0x70);
    uStack_30 = *(undefined8 *)((longlong)param_2 + 0x78);
    FUN_144dc3790(&uStack_38,auStack_28);
    lVar3 = FUN_14053c320(auStack_28);
    if (lVar3 != 0) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar3 + 0x14);
    }
  }
  return;
}

