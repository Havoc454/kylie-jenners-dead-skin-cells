/* 0x1403adcc0 | high confidence
 * Tail-dispatches the NeverUnderwater tag test through the model virtual method at +0x80.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Tail-dispatches the NeverUnderwater tag test through the model virtual method at +0x80.
   Identification: high (reviewed) */

bool ModelHasNeverUnderwaterTag(void *model)

{
  undefined1 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001403adcd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(longlong *)model + 0x80))(model,&ModelTagMask_NeverUnderwater);
  return (bool)uVar1;
}

