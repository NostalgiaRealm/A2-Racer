
/* ==== FUN_004242c0 @ 004242c0 ==== 
 * signature: undefined4 __watcall FUN_004242c0(int param_1, int param_2)
 * body: 004242c0-00424325
 */

undefined4 __watcall FUN_004242c0(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000004;
  int in_stack_00000008;
  
  bVar1 = (byte)(in_stack_00000008 >> 0x1f);
  iVar3 = (int)(in_stack_00000008 + (in_stack_00000008 >> 0x1f & 0x1fU)) >> 5;
  if ((*(uint *)(in_stack_00000004 + iVar3 * 4) &
      ~(-1 << (0x1f - ((((byte)in_stack_00000008 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f)))
      != 0) {
    return 0;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    piVar2 = (int *)(in_stack_00000004 + iVar3 * 4);
    do {
      if (*piVar2 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    return 1;
  }
  return 1;
}


