
/* ==== FUN_004218c1 @ 004218c1 ==== 
 * signature: SIZE_T __watcall FUN_004218c1(undefined4 param_1, undefined * param_2)
 * body: 004218c1-004218fa
 */

SIZE_T __watcall FUN_004218c1(undefined4 param_1,undefined *param_2)

{
  byte *pbVar1;
  SIZE_T SVar2;
  uint *in_EBX;
  LPCVOID in_stack_00000008;
  
  pbVar1 = (byte *)FUN_004230e0((undefined *)&stack0x00000008,(undefined4 *)param_2,in_EBX);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_00440a64,0,in_stack_00000008);
  return SVar2;
}


