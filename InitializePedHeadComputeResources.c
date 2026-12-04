/* 0x145703c70 | high confidence
 * Looks up ped_standard_head_cs, resolves its bindings and constructs shared resource objects.
 */

/* Looks up ped_standard_head_cs, resolves its bindings and constructs shared resource objects.
   Identification: high (reviewed) */

void InitializePedHeadComputeResources(void)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined5 uStack_28;
  undefined3 uStack_23;
  undefined5 uStack_20;
  
  lRam000000014875a030 = GetOrLoadShaderByName(&UNK_14677c90c,0);
  uVar1 = *(undefined2 *)(lRam000000014875a030 + 0xcf8);
  uVar2 = *(undefined8 *)(lRam000000014875a030 + 0xc80);
  uRam000000014875a038 = FUN_144f28cd0(uVar2,uVar1,0x62bd9868);
  uRam000000014875a039 = FUN_144f28cd0(uVar2,uVar1,0xb6d70bbf);
  uRam000000014875a03a = FUN_144f28cd0(uVar2,uVar1,0xe814c65c);
  uRam000000014875a03c = FindRenderingBindingIdByHash(0xd7ed1286,1);
  uRam000000014875a03e = FindRenderingBindingIdByHash(0xe22c8b4f,1);
  uRam000000014875a040 = FindRenderingBindingIdByHash(0x5d1e3ba6,1);
  uRam000000014875a042 = FindRenderingBindingIdByHash(0xdfd8ad85,0);
  uRam000000014875a044 = FindRenderingBindingIdByHash(0x7c4c9079,0);
  uRam000000014875a046 = FindRenderingBindingIdByHash(0xb96664b1,0);
  uRam000000014875a048 = FindRenderingBindingIdByHash(0xb119d039,3);
  uRam000000014875a04a = FindRenderingBindingIdByHash(0x53d2bd29,0);
  uRam000000014875a04c = FindRenderingBindingIdByHash(0xd4b7d655,1);
  uRam000000014875a04e = FindRenderingBindingIdByHash(0x3a4fe813,0);
  uRam000000014875a03b = FUN_144f28cd0(uVar2,uVar1,0xa318ddc2);
  uRam000000014875a050 = FindRenderingBindingIdByHash(0xb80c1e9,0);
  uRam000000014875a052 = FindRenderingBindingIdByHash(0xf12c004d,0);
  uRam000000014875a054 = FindRenderingBindingIdByHash(0x1aadb714,0);
  uRam000000014875a056 = FindRenderingBindingIdByHash(0x33193eb,0);
  uRam000000014875a058 = FindRenderingBindingIdByHash(0xc5f7466b,0);
  uRam000000014875a05a = FindRenderingBindingIdByHash(0x2fd1b6ca,0);
  uRam000000014875a05c = FindRenderingBindingIdByHash(0x53d2bd29,0);
  uRam000000014875a05e = FindRenderingBindingIdByHash(0x3c719967,3);
  puStack_40 = &uStack_58;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_38 = 0x10;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_23 = 0;
  uStack_20 = 0;
  puVar3 = (undefined8 *)AllocateGameMemory16(0x40);
  FUN_14501f480(puVar3);
  puVar3[7] = 0;
  puRam000000014875a078 = puVar3;
  *puVar3 = &UNK_1461e0360;
  FUN_140b69420(puVar3,1,0x10,0,&puStack_40,4,0);
  plVar4 = (longlong *)AllocateGameMemory16(0x20);
  if (plVar4 == (longlong *)0x0) {
    if (plRam000000014875a060 == (longlong *)0x0) {
      return;
    }
  }
  else {
    InitObject_VTable_146560310_145703f40(plVar4);
    if (plRam000000014875a060 == plVar4) {
      return;
    }
    (**(code **)(*plVar4 + 8))(plVar4);
    if (plRam000000014875a060 == (longlong *)0x0) {
      plRam000000014875a060 = plVar4;
      return;
    }
  }
  (**(code **)(*plRam000000014875a060 + 0x10))();
  plRam000000014875a060 = plVar4;
  return;
}

