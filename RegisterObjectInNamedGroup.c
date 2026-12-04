/* 0x141279100 | high confidence
 * Searches a global group list by name, creates a missing group and appends the supplied object to its growable pointer array when registration is enabled.
 */

/* Searches a global group list by name, creates a missing group and appends the supplied object to
   its growable pointer array when registration is enabled.
   Identification: high (reviewed) */

void RegisterObjectInNamedGroup(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if (plRam000000014875b708 == (longlong *)0x0) {
    plVar3 = (longlong *)AllocateGameMemory16(0x18);
    if (plVar3 != (longlong *)0x0) {
      FUN_145edbba0();
    }
    plRam000000014875b708 = plVar3;
  }
  plVar3 = plRam000000014875b708;
  if ((char)plRam000000014875b708[2] == '\x01') {
    uVar1 = *(ushort *)(plRam000000014875b708 + 1);
    if ((ulonglong)uVar1 != 0) {
      lVar6 = *plRam000000014875b708;
      uVar7 = 0;
      do {
        puVar4 = *(undefined4 **)(lVar6 + uVar7 * 8);
        iVar2 = Import_strcmp_145f407d0(*(undefined8 *)(puVar4 + 2),param_2);
        if (iVar2 == 0) goto code_r0x0001433b672b;
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar7);
    }
    puVar4 = (undefined4 *)AllocateGameMemory16(0x20);
    FUN_142019530(puVar4,param_2);
    *puVar4 = param_3;
    uVar1 = *(ushort *)(plVar3 + 1);
    if (uVar1 == *(ushort *)((longlong)plVar3 + 10)) {
      FUN_1456cf170(plVar3,uVar1 + 0x10);
      uVar1 = *(ushort *)(plVar3 + 1);
    }
    *(ushort *)(plVar3 + 1) = uVar1 + 1;
    *(undefined4 **)(*plVar3 + (ulonglong)uVar1 * 8) = puVar4;
code_r0x0001433b672b:
    uVar1 = *(ushort *)(puVar4 + 6);
    lVar6 = *(longlong *)(puVar4 + 4);
    if (uVar1 == *(ushort *)((longlong)puVar4 + 0x1a)) {
      lVar5 = AllocateGameMemoryAligned(8,(uint)uVar1 * 8 + 0x80);
      Import_memcpy_145f40560(lVar5,lVar6,(uint)uVar1 * 8);
      if (lVar6 != 0) {
        FreeGameMemory(lVar6);
      }
      *(ushort *)((longlong)puVar4 + 0x1a) = uVar1 + 0x10;
      *(longlong *)(puVar4 + 4) = lVar5;
      uVar1 = *(ushort *)(puVar4 + 6);
      lVar6 = lVar5;
    }
    *(ushort *)(puVar4 + 6) = uVar1 + 1;
    *(undefined8 *)(lVar6 + (ulonglong)uVar1 * 8) = param_1;
  }
  return;
}

