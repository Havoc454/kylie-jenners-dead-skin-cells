/* 0x14580f7d0 | high confidence
 * Reads Doppler and speed-of-sound values, metadata paths, bucket limits and modulation grid scales into engine globals, then sets the initialized flag.
 */

/* Reads Doppler and speed-of-sound values, metadata paths, bucket limits and modulation grid scales
   into engine globals, then sets the initialized flag.
   Identification: high (reviewed) */

void ReadAudioEngineSettings(void)

{
  TryReadPlatformAudioFloatSetting
            ("engineSettings_MaxRelativeVelocityForDoppler",(float *)0x14aa31c5c);
  TryReadPlatformAudioFloatSetting("engineSettings_SpeedOfSound",(float *)0x14aa31c58);
  ReadPlatformAudioStringSetting(&UNK_14677c6df,0x14aa31c60);
  ReadPlatformAudioStringSetting(&UNK_14677d751,0x14aa31c68);
  ReadPlatformAudioStringSetting(&UNK_14677c05a,0x14aa31c70);
  ReadPlatformAudioStringSetting(&UNK_14677b4da,0x14aa31c78);
  ReadPlatformAudioStringSetting(&UNK_1467858cb,0x14aa31c80);
  ReadPlatformAudioStringSetting(&UNK_14678094a,0x14aa31c88);
  ReadPlatformAudioStringSetting(&UNK_14677c480,0x14aa31c90);
  ReadPlatformAudioStringSetting(&UNK_146789287,0x14aa31c98);
  ReadPlatformAudioStringSetting(&UNK_146780313,0x14aa31cb0);
  ReadPlatformAudioStringSetting(&UNK_14677dc93,0x14aa31ca0);
  ReadPlatformAudioStringSetting(&UNK_1467864c7,0x14aa31ca8);
  TryReadPlatformAudioIntegerSetting("engineSettings_NumSoundsPerBucket",(uint *)0x14aa31cb8);
  TryReadPlatformAudioIntegerSetting("engineSettings_NumBuckets",(uint *)0x14aa31cbc);
  TryReadPlatformAudioIntegerSetting
            ("engineSettings_NumRequestedSettingsPerBucket",(uint *)0x14aa31cc0);
  TryReadPlatformAudioIntegerSetting("engineSettings_NumReservedBuckets",(uint *)0x14aa31cc4);
  TryReadPlatformAudioFloatSetting
            ("engineSettings_PositionBasedModulationGridScaleSmall",(float *)0x14aa31cc8);
  TryReadPlatformAudioFloatSetting
            ("engineSettings_PositionBasedModulationGridScaleMedium",(float *)0x14aa31ccc);
  TryReadPlatformAudioFloatSetting
            ("engineSettings_PositionBasedModulationGridScaleLarge",(float *)0x14aa31cd0);
  uRam000000014aa31cd4 = 1;
  return;
}

