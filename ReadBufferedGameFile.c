/* 0x1451d2260 | high confidence
 * Copies available bytes from the stream buffer, refills or reads directly through the file device, and returns the number of bytes read.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Copies available bytes from the stream buffer, refills or reads directly through the file device,
   and returns the number of bytes read.
   Identification: high (reviewed) */

int ReadBufferedGameFile(BufferedGameFile *file,void *destination,int byteCount)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = file->cursor;
  iVar2 = file->bufferedBytes;
  if (iVar2 == 0 && iVar8 != 0) {
    iVar2 = SynchronizeBufferedFilePosition();
    if (iVar2 < 0) {
      return -1;
    }
    iVar8 = file->cursor;
    iVar2 = file->bufferedBytes;
  }
  lVar6 = 0;
  iVar5 = 0;
  if (byteCount <= iVar2 - iVar8) {
code_r0x0001451d2295:
    iVar7 = iVar2 - iVar8;
    if (byteCount < iVar2 - iVar8) {
      iVar7 = byteCount;
    }
    pbVar4 = file->buffer + iVar8;
    if (iVar7 == 4) {
      *(undefined4 *)destination = *(undefined4 *)pbVar4;
    }
    else if (iVar7 == 2) {
      *(undefined2 *)destination = *(undefined2 *)pbVar4;
    }
    else {
      Import_memcpy_145f40560(destination,pbVar4,(longlong)iVar7);
    }
    file->cursor = file->cursor + iVar7;
    return iVar5 + iVar7;
  }
  if (iVar2 != iVar8) {
    Import_memcpy_145f40560(destination,file->buffer + iVar8,(longlong)(iVar2 - iVar8));
    iVar8 = file->bufferedBytes;
    iVar2 = file->cursor;
    file->cursor = iVar8;
    lVar6 = (longlong)iVar8 - (longlong)iVar2;
    destination = (void *)((longlong)destination + lVar6);
    byteCount = byteCount - (int)lVar6;
  }
  iVar5 = (int)lVar6;
  file->fileOffset = file->fileOffset + (longlong)iVar8;
  plVar1 = file->device;
  if (byteCount < file->capacity) {
    iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,file->handle,file->buffer);
    file->bufferedBytes = iVar2;
    file->cursor = 0;
    if (-1 < iVar2) {
      iVar8 = 0;
      goto code_r0x0001451d2295;
    }
    file->bufferedBytes = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,file->handle,destination,byteCount);
    if (-1 < (int)uVar3) {
      file->fileOffset = file->fileOffset + (ulonglong)uVar3;
      file->cursor = 0;
      file->bufferedBytes = 0;
      return iVar5 + uVar3;
    }
    file->cursor = 0;
    file->bufferedBytes = 0;
  }
  return -1;
}

