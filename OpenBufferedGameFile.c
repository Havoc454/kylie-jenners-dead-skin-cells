/* 0x141972d70 | medium confidence
 * Opens a path through a virtual file device and reserves one of 32 buffered stream slots with a 4096-byte buffer.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Opens a path through a virtual file device and reserves one of 32 buffered stream slots with a
   4096-byte buffer.
   Identification: medium (reviewed) */

BufferedGameFile * OpenBufferedGameFile(char *path,int mode)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  BufferedGameFile *pBVar5;
  
  plVar2 = (longlong *)JumpTo_140968490_140968480();
  if (plVar2 != (longlong *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,path,mode);
    if (lVar3 != -1) {
      AcquireRecursiveGameLock(0x1478d5468);
      pBVar5 = (BufferedGameFile *)0x1478d57e0;
      lVar4 = 0;
      do {
        if (pBVar5->device == (void *)0x0) {
          pBVar5->handle = lVar3;
          pBVar5->device = plVar2;
          pBVar5->capacity = 0x1000;
          pBVar5->fileOffset = 0;
          pBVar5->cursor = 0;
          pBVar5->bufferedBytes = 0;
          pBVar5->buffer = (byte *)(lVar4 * 0x1000 + 0x1478d5e00);
          if (iRam000000014693a080 < (int)lVar4) {
            iRam000000014693a080 = (int)lVar4;
          }
          FUN_144d9dab0(0x1478d5468);
          return pBVar5;
        }
        lVar4 = lVar4 + 1;
        pBVar5 = pBVar5 + 1;
      } while (lVar4 != 0x20);
      pcVar1 = (code *)swi(3);
      pBVar5 = (BufferedGameFile *)(*pcVar1)();
      return pBVar5;
    }
  }
  return (BufferedGameFile *)0x0;
}

