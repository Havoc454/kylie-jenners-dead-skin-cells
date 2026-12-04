/* 0x144b25af0 | high confidence
 * Walks linked entities while permitted by the type filter and returns true on a FerrisWheel-tagged model.
 */

/* Walks linked entities while permitted by the type filter and returns true on a FerrisWheel-tagged
   model.
   Identification: high (reviewed) */

undefined4 ChainContainsFerrisWheelModel(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 uStack_21;
  
  lVar2 = FUN_144b25da0(param_1,&uStack_21);
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    do {
      uVar1 = (**(code **)(**(longlong **)(lVar2 + 0x20) + 0x80))
                        (*(longlong **)(lVar2 + 0x20),&ModelTagMask_FerrisWheel);
      if ((char)uVar1 != '\0') {
        return uVar1;
      }
      lVar2 = FUN_144de6230(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar2 == 0) {
        return uVar1;
      }
    } while ((0x1cU >> (*(uint *)(lVar2 + 0x30) & 0x1f) & 1) != 0);
  }
  return uVar1;
}

