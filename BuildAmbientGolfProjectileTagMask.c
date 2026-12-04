/* 0x14509d1f0 | high confidence
 * Builds the ambient golf projectile mask and conditionally adds the fragment projectile tag.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Builds the ambient golf projectile mask and conditionally adds the fragment projectile tag.
   Identification: high (reviewed) */

void BuildAmbientGolfProjectileTagMask(ulonglong *param_1,char param_2)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar1 = uRam000000014aad4070;
  uVar3 = uRam000000014aad4068;
  uVar2 = uRam000000014aad4060;
  param_1[2] = uRam000000014aad4070;
  uVar1 = uVar1 | uRam0000000149a9dd00;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  uVar2 = *param_1 | _ModelTagMask_SportsAmbientProjectileGolf;
  uVar3 = param_1[1] | uRam0000000149a9dcf8;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar1;
  if (param_2 != '\0') {
    uVar3 = uVar3 | uRam0000000149a9dd18;
    uVar1 = uVar1 | uRam0000000149a9dd20;
    *param_1 = uVar2 | _ModelTagMask_SportsAmbientProjectileGolfFrag;
    param_1[1] = uVar3;
    param_1[2] = uVar1;
  }
  return;
}

