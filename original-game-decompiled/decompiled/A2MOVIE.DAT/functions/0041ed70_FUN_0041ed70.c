
/* ==== FUN_0041ed70 @ 0041ed70 ==== 
 * signature: undefined __watcall FUN_0041ed70(undefined * param_1)
 * body: 0041ed70-0041edb9
 */

undefined * __watcall FUN_0041ed70(undefined *param_1)

{
  LPVOID lpMem;
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  undefined4 *in_EDX;
  uint *in_EBX;
  LPVOID in_stack_00000004;
  
  lpMem = in_stack_00000004;
  if (in_stack_00000004 != (LPVOID)0x0) {
    iVar1 = FUN_004230e0((undefined *)&stack0x00000004,in_EDX,in_EBX);
    if (iVar1 != 0) {
      puVar2 = (undefined *)FUN_00423140(in_ECX,(int)in_stack_00000004,(byte *)in_EBX);
      return puVar2;
    }
    param_1 = (undefined *)HeapFree(DAT_00440a64,0,lpMem);
  }
  return param_1;
}


