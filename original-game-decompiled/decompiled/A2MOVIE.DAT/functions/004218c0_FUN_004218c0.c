
/* ==== FUN_004218c0 @ 004218c0 ==== 
 * signature: SIZE_T __watcall FUN_004218c0(undefined * param_1)
 * body: 004218c0-004218c0
 */

SIZE_T __watcall FUN_004218c0(undefined *param_1)

{
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 *in_EDX;
  uint *in_EBX;
  LPCVOID in_stack_00000004;
  
  pbVar1 = (byte *)FUN_004230e0((undefined *)&stack0x00000004,in_EDX,in_EBX);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_00440a64,0,in_stack_00000004);
  return SVar2;
}


