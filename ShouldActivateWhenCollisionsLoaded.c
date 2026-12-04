/* 0x140155f30 | high confidence
 * Accepts flag bit 23 directly or checks the model for ActivateWhenCollisionsLoaded. A missing model without the flag returns false.
 */

/* Accepts flag bit 23 directly or checks the model for ActivateWhenCollisionsLoaded. A missing
   model without the flag returns false.
   Identification: high (reviewed) */

undefined8 ShouldActivateWhenCollisionsLoaded(longlong *param_1,uint param_2)

{
  undefined8 uVar1;
  
  if ((param_2 >> 0x17 & 1) == 0) {
    if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140155f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 0x80))(param_1,&ModelTagMask_ActivateWhenCollisionsLoaded);
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

