/* 0x1420f7550 | high confidence
 * Enumerates numbered vehicle, aircraft, high-quality and clatter stream names. Hashes each name and submits it with the family identifier until the registration helper reports failure.
 */

/* Enumerates numbered vehicle, aircraft, high-quality and clatter stream names. Hashes each name
   and submits it with the family identifier until the registration helper reports failure.
   Identification: high (reviewed) */

void RegisterNumberedVehicleAudioStreams(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char acStack_48 [40];
  
  iVar3 = 1;
  do {
    Call_144e4cc60_145373ee0(acStack_48,&UNK_146785371,iVar3);
    uVar2 = HashNormalizedGameName(acStack_48,0);
    cVar1 = FUN_1454aaa40(0x149e2ced0,uVar2,0xbcf03fc1,0);
    iVar3 = iVar3 + 1;
  } while (cVar1 != '\0');
  iVar3 = 1;
  do {
    Call_144e4cc60_145373ee0(acStack_48,&UNK_146785231,iVar3);
    uVar2 = HashNormalizedGameName(acStack_48,0);
    cVar1 = FUN_1454aaa40(0x149e2ced0,uVar2,0x4538c3b2,0);
    iVar3 = iVar3 + 1;
  } while (cVar1 != '\0');
  iVar3 = 1;
  do {
    Call_144e4cc60_145373ee0(acStack_48,&UNK_1467851c7,iVar3);
    uVar2 = HashNormalizedGameName(acStack_48,0);
    cVar1 = FUN_1454aaa40(0x149e2ced0,uVar2,0x7d27b1e8,0);
    iVar3 = iVar3 + 1;
  } while (cVar1 != '\0');
  do {
    Call_144e4cc60_145373ee0(acStack_48);
    uVar2 = HashNormalizedGameName(acStack_48,0);
    cVar1 = FUN_1454aaa40(0x149e2ced0,uVar2,0x4866e845,0);
  } while (cVar1 != '\0');
  FUN_1457f9bc0(0x149e2ced0,0xdd245b9c,0);
  return;
}

