/* 0x1446954d0 | high confidence
 * Accepts mode 2 when the model override bit is set and otherwise queries the IsMovingPlatform tag.
 */

/* Accepts mode 2 when the model override bit is set and otherwise queries the IsMovingPlatform tag.
   Identification: high (reviewed) */

undefined8 IsMovingPlatformForMode(longlong *param_1,char param_2)

{
  undefined8 uVar1;
  
  if ((param_2 == '\x02') && ((*(byte *)((longlong)param_1 + 0x407) & 1) != 0)) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000140c416d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x80))(param_1,&ModelTagMask_IsMovingPlatform);
  return uVar1;
}

