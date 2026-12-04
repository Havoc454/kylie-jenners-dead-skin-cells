/* 0x1400063f0 | high confidence
 * Returns the result of the imported GetCurrentThreadId function.
 */

/* Returns the result of the imported GetCurrentThreadId function.
   Identification: high (reviewed) */

undefined4 GetCurrentThreadIdWrapper(void)

{
  undefined4 uVar1;
  
  uVar1 = GetCurrentThreadId();
  return uVar1;
}

