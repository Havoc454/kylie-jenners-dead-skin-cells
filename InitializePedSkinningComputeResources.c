/* 0x1427c0400 | high confidence
 * Looks up ped_skinning_cs, resolves hashed bindings and initializes shared rendering buffers and state.
 */

/* Looks up ped_skinning_cs, resolves hashed bindings and initializes shared rendering buffers and
   state.
   Identification: high (reviewed) */

void InitializePedSkinningComputeResources(void)

{
  undefined2 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  char cStack_30;
  
  lVar2 = GetOrLoadShaderByName(&UNK_14677c8fc,0);
  uVar1 = *(undefined2 *)(lVar2 + 0xcf8);
  lRam00000001478a9a00 = lVar2;
  uRam00000001478a9a08 = FUN_144f28cd0(*(undefined8 *)(lVar2 + 0xc80),uVar1,0x9d6bb3b4);
  uRam00000001478a9a09 = FUN_144f28cd0(*(undefined8 *)(lVar2 + 0xc80),uVar1,0x2fb45bdf);
  uRam00000001478a9a0a = FUN_144f28cd0(*(undefined8 *)(lVar2 + 0xc80),uVar1,0x6f45777c);
  uRam00000001478a9a20 = FindRenderingBindingIdByHash(0x8e51b80f,3);
  FUN_1415ddf70(0x1478a9a28,0x2688a559,1,2);
  FUN_1415ddf70(0x1478a9a30,0x372e00c,2,1);
  FUN_1415ddf70(0x1478a9a38,0x5cd285e0,1,2);
  FUN_1415ddf70(0x1478a9a40,0x3df45a62,2,1);
  FUN_1415ddf70(0x1478a9a48,0xa21784a7,1,2);
  uRam0000000148562630 = 0x3450b596;
  uRam0000000148562648 = 0x3400000003;
  uRam0000000148562634 = FindRenderingBindingIdByHash(0xf5a5281c,1);
  uRam0000000148562636 = FindRenderingBindingIdByHash(0x3450b596,0);
  uRam0000000148562638 = FUN_141d47da0(0x340003,0x640000,4,0x2a,0x88,0x27,0);
  lStack_40 = -0x100000000;
  uStack_38 = 0;
  uRam0000000148562640 = FUN_1406eb740(uRam0000000148562638,&lStack_40,0);
  LOCK();
  uRam0000000148562654 = 0;
  UNLOCK();
  iRam0000000148562650 = 0x1900000;
  uRam0000000148562658 = 0x580d0575;
  uRam0000000148562670 = 0x3600000003;
  uRam000000014856265c = FindRenderingBindingIdByHash(0xa3a23411,1);
  uRam000000014856265e = FindRenderingBindingIdByHash(0x580d0575,0);
  uRam0000000148562660 = FUN_141d47da0(0x360003,0xc80000,4,0x2a,0x88,0x27,0);
  lStack_40 = -0x100000000;
  uStack_38 = 0;
  uRam0000000148562668 = FUN_1406eb740();
  lVar2 = lRam00000001478a9a18;
  LOCK();
  uRam000000014856267c = 0;
  UNLOCK();
  uRam00000001478a9b88 = 0;
  uRam0000000148562678 = 0x3200000;
  uRam00000001478a9a50 = 0;
  uRam00000001478a9a58 = 0;
  uRam00000001478a9a60 = 0;
  uRam00000001478a9a68 = 0;
  uRam00000001478a9a70 = 0;
  uRam00000001478a9a78 = 0;
  uRam00000001478a9a80 = 0;
  uRam00000001478a9a88 = 0;
  uRam00000001478a9a90 = 0;
  uRam00000001478a9a98 = 0;
  uRam00000001478a9aa0 = 0;
  uRam00000001478a9aa8 = 0;
  uRam00000001478a9ab0 = 0;
  uRam00000001478a9b89 = 0;
  uRam00000001478a9ab8 = 0;
  uRam00000001478a9ac0 = 0;
  uRam00000001478a9ac8 = 0;
  uRam00000001478a9ad0 = 0;
  uRam00000001478a9ad8 = 0;
  uRam00000001478a9ae0 = 0;
  uRam00000001478a9ae8 = 0;
  uRam00000001478a9af0 = 0;
  uRam00000001478a9af8 = 0;
  uRam00000001478a9b00 = 0;
  uRam00000001478a9b08 = 0;
  uRam00000001478a9b10 = 0;
  uRam00000001478a9b18 = 0;
  uRam00000001478a9b8a = 0;
  uRam00000001478a9b20 = 0;
  uRam00000001478a9b28 = 0;
  uRam00000001478a9b30 = 0;
  uRam00000001478a9b38 = 0;
  uRam00000001478a9b40 = 0;
  uRam00000001478a9b48 = 0;
  uRam00000001478a9b50 = 0;
  uRam00000001478a9b58 = 0;
  uRam00000001478a9b60 = 0;
  uRam00000001478a9b68 = 0;
  uRam00000001478a9b70 = 0;
  uRam00000001478a9b78 = 0;
  uRam00000001478a9b80 = 0;
  LOCK();
  uRam00000001478a9b9c = 0;
  UNLOCK();
  iRam00000001478a9b98 = iRam0000000148562650 + 0x3200000;
  uVar3 = (ulonglong)uRam00000001478a9a10;
  if (uVar3 != 0) {
    lVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar5))) {
        *(undefined1 *)(lVar2 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar5))) {
        *(undefined1 *)(lVar2 + 1 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar5))) {
        *(undefined1 *)(lVar2 + 2 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar5))) {
        *(undefined1 *)(lVar2 + 3 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar5))) {
        *(undefined1 *)(lVar2 + 4 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar5))) {
        *(undefined1 *)(lVar2 + 5 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar5))) {
        *(undefined1 *)(lVar2 + 6 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar5))) {
        *(undefined1 *)(lVar2 + 7 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar5))) {
        *(undefined1 *)(lVar2 + 8 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar5))) {
        *(undefined1 *)(lVar2 + 9 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar5))) {
        *(undefined1 *)(lVar2 + 10 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar5))) {
        *(undefined1 *)(lVar2 + 0xb + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar5))) {
        *(undefined1 *)(lVar2 + 0xc + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar5))) {
        *(undefined1 *)(lVar2 + 0xd + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar5))) {
        *(undefined1 *)(lVar2 + 0xe + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar5))) {
        *(undefined1 *)(lVar2 + 0xf + lVar5) = 0x80;
      }
      lVar5 = lVar5 + 0x90;
    } while (uVar3 * 0x90 != lVar5);
  }
  uRam00000001478a9a14 = 0;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 0;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) = 0;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 4;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 1;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) = 4;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 1;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x20;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 2;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x20;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 2;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x11;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 3;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x11;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 3;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x15;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 4;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x15;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 4;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x13;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 5;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x13;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 5;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x17;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 6;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x17;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 6;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x19;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 7;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x19;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 7;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x1d;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 8;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x1d;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 8;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x1b;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 9;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x1b;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 9;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x1f;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 10;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x1f;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 10;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x73;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 0xb;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x73;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xb;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x72;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xb;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x71;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xb;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x70;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xb;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\0') {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
  }
  else {
    uVar3 = (ulonglong)(uStack_34 & 0xf);
    uVar4 = (ulonglong)(uStack_34 >> 4);
    *(undefined4 *)(uVar4 * 0x90 + lStack_40 + 0x10 + uVar3 * 8) = 0x7b;
  }
  *(undefined1 *)(uVar4 * 0x90 + lStack_40 + 0x14 + uVar3 * 8) = 0xc;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x7b;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xc;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x7a;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xc;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x79;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xc;
  FUN_141e3b3b0(0x1478a9a10,&lStack_40);
  if (cStack_30 == '\x01') {
    *(undefined4 *)
     ((ulonglong)(uStack_34 >> 4) * 0x90 + lStack_40 + 0x10 + (ulonglong)(uStack_34 & 0xf) * 8) =
         0x78;
  }
  *(undefined1 *)
   (lStack_40 + (ulonglong)(uStack_34 >> 4) * 0x90 + 0x14 + (ulonglong)(uStack_34 & 0xf) * 8) = 0xc;
  return;
}

