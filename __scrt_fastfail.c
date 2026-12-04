/* 0x1455e9bcc | high confidence
 * Checks fast-fail support and invokes the fast-fail interrupt or builds a fatal exception context.
 */

/* Checks fast-fail support and invokes the fast-fail interrupt or builds a fatal exception context.
   Identification: high (reviewed) */

void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 unaff_retaddr;
  undefined8 uStackX_10;
  undefined1 auStackX_18 [8];
  undefined1 auStackX_20 [8];
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 auStack_4d8 [152];
  undefined1 *puStack_440;
  undefined8 uStack_3e0;
  
  iVar2 = IsProcessorFeaturePresent(0x17);
  puVar5 = auStack_5c8;
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar5 = auStack_5c0;
  }
  *(undefined **)(puVar5 + -8) = &UNK_1455e9c00;
  FUN_1455e9b0c(3);
  *(undefined **)(puVar5 + -8) = &UNK_1455e9c11;
  Import_memset_145f40580(auStack_4d8,0,0x4d0);
  *(undefined **)(puVar5 + -8) = &UNK_1455e9c1b;
  RtlCaptureContext(auStack_4d8);
  *(undefined **)(puVar5 + -8) = &UNK_1455e9c35;
  lVar4 = RtlLookupFunctionEntry(uStack_3e0,&uStackX_10,0);
  if (lVar4 != 0) {
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined1 **)(puVar5 + 0x30) = auStackX_18;
    *(undefined1 **)(puVar5 + 0x28) = auStackX_20;
    *(undefined1 **)(puVar5 + 0x20) = auStack_4d8;
    *(undefined **)(puVar5 + -8) = &UNK_1455e9c76;
    RtlVirtualUnwind(0,uStackX_10,uStack_3e0,lVar4);
  }
  puStack_440 = auStackX_18 + -0x10;
  *(undefined **)(puVar5 + -8) = &UNK_1455e9ca8;
  Import_memset_145f40580(puVar5 + 0x50,0,0x98);
  *(undefined8 *)(puVar5 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar5 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar5 + 0x54) = 1;
  *(undefined **)(puVar5 + -8) = &UNK_1455e9cca;
  iVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar5 + 0x40) = puVar5 + 0x50;
  *(undefined1 **)(puVar5 + 0x48) = auStack_4d8;
  *(undefined **)(puVar5 + -8) = &UNK_1455e9ceb;
  SetUnhandledExceptionFilter(0);
  *(undefined **)(puVar5 + -8) = &UNK_1455e9cf6;
  iVar3 = UnhandledExceptionFilter(puVar5 + 0x40);
  if ((iVar3 == 0) && (iVar2 != 1)) {
    *(undefined **)(puVar5 + -8) = &UNK_1455e9d06;
    FUN_1455e9b0c(3);
  }
  return;
}

