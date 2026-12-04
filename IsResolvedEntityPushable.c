/* 0x1420edc50 | high confidence
 * Looks up an entity by ID and tests its model for IsPushable, returning false on a missing entity or model.
 */

/* Looks up an entity by ID and tests its model for IsPushable, returning false on a missing entity
   or model.
   Identification: high (reviewed) */

undefined8 IsResolvedEntityPushable(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_144e6ea20(param_2,*(undefined4 *)(param_1 + 0x10));
  if ((lVar2 == 0) || (plVar1 = *(longlong **)(lVar2 + 0x20), plVar1 == (longlong *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001420edc85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar1 + 0x80))(plVar1,&ModelTagMask_IsPushable);
  return uVar3;
}

