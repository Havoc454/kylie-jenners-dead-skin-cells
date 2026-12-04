/* 0x145a689c0 | high confidence
 * Registers the object with the General Tasks group after hashing Task Tuning, installs its final virtual table and clears its fields.
 */

/* Registers the object with the General Tasks group after hashing Task Tuning, installs its final
   virtual table and clears its fields.
   Identification: high (reviewed) */

undefined8 * ConstructGeneralTasksTuningObject(undefined8 *param_1)

{
  HashNameForRegistry(0,"Task Tuning");
  *param_1 = &UNK_146727710;
  *(undefined4 *)(param_1 + 1) = 0xe9a55375;
  RegisterObjectInNamedGroup(param_1,&UNK_14677bdbf,1);
  *param_1 = &UNK_1466736d0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  return param_1;
}

