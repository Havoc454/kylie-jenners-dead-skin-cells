/* 0x1457f5710 | high confidence
 * Opens common:/data/levels/americas/fallback_heightmap.dat, reads it into a global heightmap object and closes the file handle.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Opens common:/data/levels/americas/fallback_heightmap.dat, reads it into a global heightmap
   object and closes the file handle.
   Identification: high (reviewed) */

void LoadFallbackHeightmap(void)

{
  BufferedGameFile *file;
  undefined8 in_RDX;
  undefined8 unaff_RSI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  file = OpenBufferedGameFile
                   ("common:/data/levels/americas/fallback_heightmap.dat",
                    (int)CONCAT71((int7)((ulonglong)in_RDX >> 8),1));
  if (file == (BufferedGameFile *)0x0) {
    return;
  }
  ReadHeightmapFromStream((void *)0x1476d58d0,file);
  if ((file->bufferedBytes == 0) && (file->cursor != 0)) {
    SynchronizeBufferedFilePosition(file);
  }
  (**(code **)(*(longlong *)file->device + 0x88))(file->device,file->handle,in_R8,in_R9,unaff_RSI);
  file->handle = -1;
  file->device = (void *)0x0;
  return;
}

