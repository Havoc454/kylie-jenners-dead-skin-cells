/* 0x144317b30 | high confidence
 * Starts with the shared default mask and adds SportsTargetBasketball for selector 2 or SportsTargetGolfHole for selector 3.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Starts with the shared default mask and adds SportsTargetBasketball for selector 2 or
   SportsTargetGolfHole for selector 3.
   Identification: high (reviewed) */

void BuildSportsTargetTagMask(ulonglong *param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  longlong unaff_GS_OFFSET;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar2 = uRam000000014aad4068;
  uVar1 = uRam000000014aad4060;
  param_1[2] = uRam000000014aad4070;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  if (param_2 == 3) {
    puVar3 = (ulonglong *)&ModelTagMask_SportsTargetGolfHole;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    puVar3 = (ulonglong *)&ModelTagMask_SportsTargetBasketball;
  }
  uVar2 = puVar3[1];
  uVar1 = puVar3[2];
  *param_1 = *param_1 | *puVar3;
  param_1[1] = param_1[1] | uVar2;
  param_1[2] = param_1[2] | uVar1;
  return;
}

