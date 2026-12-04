/* 0x14247b530 | high confidence
 * Opens a stream, checks the 0x01066853 header magic, allocates the resource and parses its payload before storing the name and hash.
 */

/* Opens a stream, checks the 0x01066853 header magic, allocates the resource and parses its payload
   before storing the name and hash.
   Identification: high (reviewed) */

longlong * LoadCompiledShaderResource(char *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  BufferedGameFile *file;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uStack_44;
  undefined8 uStack_40;
  int iStack_34;
  
  file = (BufferedGameFile *)FUN_145cabbe0();
  if (file == (BufferedGameFile *)0x0) {
    plVar4 = (longlong *)0x0;
  }
  else {
    ReadBufferedGameFile(file,&iStack_34,4);
    if (iStack_34 != 0x1066853) {
      pcVar1 = (code *)swi(3);
      plVar4 = (longlong *)(*pcVar1)();
      return plVar4;
    }
    ReadBufferedGameFile(file,&uStack_44,4);
    uVar6 = (ulonglong)uStack_44;
    plVar4 = (longlong *)AllocateGameMemory16(uVar6 + 0xd18);
    if (plVar4 != (longlong *)0x0) {
      FUN_14247b670(plVar4);
    }
    uStack_40 = 0;
    if (param_2 != '\0') {
      FUN_1412da520(param_1 + 8,&UNK_14677e7ec,&uStack_40);
      uVar6 = (ulonglong)uStack_44;
    }
    cVar2 = FUN_14247b6c0(plVar4,file,uStack_40,uVar6,ZEXT816(0));
    if (cVar2 == '\0') {
      FreeGameMemory(plVar4);
      plVar4 = (longlong *)0x0;
    }
    else {
      lVar5 = FUN_144fb5bf0(param_1);
      plVar4[0x1a1] = lVar5;
      uVar3 = HashNormalizedGameName(param_1,0);
      *(uint *)(plVar4 + 0x1a2) = uVar3;
      lVar5 = AllocateGameMemory16(0x70);
      if (lVar5 != 0) {
        FUN_14247c8c0(lVar5,plVar4);
      }
      *plVar4 = lVar5;
    }
    CloseBufferedGameFile(file);
  }
  return plVar4;
}

