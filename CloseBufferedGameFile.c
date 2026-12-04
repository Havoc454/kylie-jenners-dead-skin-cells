/* 0x140048b50 | high confidence
 * Synchronizes pending buffered output, closes the device handle, sets the handle to -1 and releases the stream slot.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Synchronizes pending buffered output, closes the device handle, sets the handle to -1 and
   releases the stream slot.
   Identification: high (reviewed) */

void CloseBufferedGameFile(BufferedGameFile *file)

{
  if ((file->bufferedBytes == 0) && (file->cursor != 0)) {
    SynchronizeBufferedFilePosition(file);
  }
  (**(code **)(*(longlong *)file->device + 0x88))(file->device,file->handle);
  file->handle = -1;
  file->device = (void *)0x0;
  return;
}

