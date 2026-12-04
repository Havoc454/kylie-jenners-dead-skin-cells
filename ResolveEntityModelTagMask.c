/* 0x144e8f3d0 | high confidence
 * Looks for the entity-specific tag record, falls back to the model at offset 0x20, and returns the shared empty mask if neither lookup succeeds.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Looks for the entity-specific tag record, falls back to the model at offset 0x20, and returns the
   shared empty mask if neither lookup succeeds.
   Identification: high (reviewed) */

ulonglong * ResolveEntityModelTagMask(void *entity)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  
  uVar1 = AddressAt_10_144e3bfa0();
  lVar2 = JumpTo_144e8f440_144e8f430(uVar1,uRam000000014999e74c);
  if (lVar2 == 0) {
    if (*(longlong *)((longlong)entity + 0x20) == 0) {
      puVar3 = (ulonglong *)0x14aad4060;
    }
    else {
      lVar2 = JumpTo_144e8f440_144e8f430
                        (*(longlong *)((longlong)entity + 0x20) + 0x10,uRam000000014999e7ac);
      puVar3 = (ulonglong *)0x14aad4060;
      if (lVar2 != 0) {
        puVar3 = (ulonglong *)(lVar2 + 0x10);
      }
    }
  }
  else {
    puVar3 = (ulonglong *)(lVar2 + 0x10);
  }
  return puVar3;
}

