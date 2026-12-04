/* 0x145a2df70 | high confidence
 * Passes the fixed common:/data/audio/speechevents.meta path, the corresponding global descriptor and the caller's arguments to the metadata reader.
 */

/* Passes the fixed common:/data/audio/speechevents.meta path, the corresponding global descriptor
   and the caller's arguments to the metadata reader.
   Identification: high (reviewed) */

void LoadSpeechEventsMetadata(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = ReadGlobalU64_1469796b8_145a2dfb0();
  FUN_141795170(param_1,&UNK_146785c25,0,uVar1,param_2);
  return;
}

