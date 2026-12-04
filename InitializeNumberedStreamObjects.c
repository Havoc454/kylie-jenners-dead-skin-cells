/* 0x141ac8f10 | high confidence
 * Probes STREAM_0 through STREAM_20 and STREAM_VIRTUAL_0 through STREAM_VIRTUAL_11 by hash. Allocates 0x58-byte objects for matches and links each virtual stream to the first regular stream.
 */

/* Probes STREAM_0 through STREAM_20 and STREAM_VIRTUAL_0 through STREAM_VIRTUAL_11 by hash.
   Allocates 0x58-byte objects for matches and links each virtual stream to the first regular
   stream.
   Identification: high (reviewed) */

void InitializeNumberedStreamObjects(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  char acStack_78 [72];
  
  iVar3 = 0;
  do {
    FUN_145534890(acStack_78,&UNK_1467852cd,iVar3);
    uVar1 = HashNormalizedGameName(acStack_78,0);
    lVar2 = FUN_140c8a070(uVar1);
    if (lVar2 != 0) {
      lVar2 = AllocateGameMemory16(0x58);
      if (lVar2 != 0) {
        InitObject_VTable_1461d7230_141ac9020(lVar2,uVar1);
      }
      uVar1 = *(uint *)(param_1 + 0xc);
      *(uint *)(param_1 + 0xc) = uVar1 + 1;
      *(longlong *)(param_1 + 0x10 + (ulonglong)uVar1 * 8) = lVar2;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x15);
  iVar3 = 0;
  do {
    FUN_145534890(acStack_78,&UNK_1467852f4,iVar3);
    uVar1 = HashNormalizedGameName(acStack_78,0);
    lVar2 = FUN_140c8a070(uVar1);
    if (lVar2 != 0) {
      lVar2 = AllocateGameMemory16(0x58);
      InitObject_VTable_1461d7230_141ac9020(lVar2,uVar1);
      uVar1 = *(uint *)(param_1 + 0xbc);
      *(uint *)(param_1 + 0xbc) = uVar1 + 1;
      *(longlong *)(param_1 + 0xc0 + (ulonglong)uVar1 * 8) = lVar2;
      FUN_14582af10(*(undefined8 *)(lVar2 + 0x48),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xc);
  puRam0000000149ce1080 = &DAT_14759a330;
  return;
}

