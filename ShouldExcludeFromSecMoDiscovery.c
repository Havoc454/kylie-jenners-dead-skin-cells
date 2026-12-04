/* 0x1420b57e0 | high confidence
 * Returns true when input flag bit 2 is set or the supplied entity has ExcludeForSecMoDiscovery.
 */

/* Returns true when input flag bit 2 is set or the supplied entity has ExcludeForSecMoDiscovery.
   Identification: high (reviewed) */

ulonglong ShouldExcludeFromSecMoDiscovery(ulonglong param_1,void *param_2)

{
  bool bVar1;
  undefined8 unaff_RSI;
  ulonglong uVar2;
  
  uVar2 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((param_1 & 4) == 0) {
    if (param_2 != (void *)0x0) {
      bVar1 = EntityHasAnyModelTag(param_2,(ulonglong *)&ModelTagMask_ExcludeForSecMoDiscovery);
      if (bVar1) goto code_r0x0001420b580a;
    }
    uVar2 = 0;
  }
code_r0x0001420b580a:
  return uVar2 & 0xffffffff;
}

