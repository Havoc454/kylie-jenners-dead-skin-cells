/* 0x140c416c0 | high confidence
 * Tail-dispatches the IsMovingPlatform tag test through the model virtual method at +0x80.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Tail-dispatches the IsMovingPlatform tag test through the model virtual method at +0x80.
   Identification: high (reviewed) */

bool ModelHasMovingPlatformTag(void *model)

{
  undefined1 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000140c416d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(longlong *)model + 0x80))(model,&ModelTagMask_IsMovingPlatform);
  return (bool)uVar1;
}

