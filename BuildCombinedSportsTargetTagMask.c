/* 0x14509d170 | high confidence
 * Combines the default, SportsTargetBasketball and SportsTargetGolfHole masks into the three output words.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Combines the default, SportsTargetBasketball and SportsTargetGolfHole masks into the three output
   words.
   Identification: high (reviewed) */

void BuildCombinedSportsTargetTagMask(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong unaff_GS_OFFSET;
  ulonglong uVar3;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar2 = uRam000000014aad4070;
  uVar1 = uRam000000014aad4068;
  uVar3 = uRam000000014aad4060;
  param_1[2] = uRam000000014aad4070;
  uVar2 = uVar2 | uRam0000000149a9dcb0 | uRam0000000149a9dcd0;
  *param_1 = uVar3;
  param_1[1] = uVar1;
  uVar3 = param_1[1] | uRam0000000149a9dca8 | uRam0000000149a9dcc8;
  *param_1 = *param_1 | _ModelTagMask_SportsTargetBasketball | _ModelTagMask_SportsTargetGolfHole;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  return;
}

