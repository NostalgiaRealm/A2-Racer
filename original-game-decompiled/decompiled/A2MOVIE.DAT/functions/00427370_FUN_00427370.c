
/* ==== FUN_00427370 @ 00427370 ==== 
 * signature: undefined __watcall FUN_00427370(int * param_1, uint param_2, int param_3)
 * body: 00427370-004273f9
 */

int * __watcall FUN_00427370(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *extraout_EDX;
  int iVar3;
  undefined2 *in_stack_00000004;
  uint in_stack_00000008;
  int *in_stack_0000000c;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  int local_4;
  
  iVar3 = 0x43dac0;
  if (in_stack_00000008 != 0) {
    if ((int)in_stack_00000008 < 0) {
      in_stack_00000008 = -in_stack_00000008;
      iVar3 = 0x43dc20;
    }
    param_1 = in_stack_0000000c;
    if (in_stack_0000000c == (int *)0x0) {
      *in_stack_00000004 = 0;
    }
    while (in_stack_00000008 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = in_stack_00000008 & 7;
      in_stack_00000008 = (int)in_stack_00000008 >> 3;
      param_1 = (int *)0x0;
      if (uVar1 != 0) {
        piVar2 = (int *)(iVar3 + uVar1 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar1 * 0xc)) {
          local_c = (undefined2)*piVar2;
          uStack_a._0_2_ = (undefined2)((uint)*piVar2 >> 0x10);
          param_2 = piVar2[1];
          uStack_a._2_2_ = (undefined2)param_2;
          uStack_6 = (undefined2)(param_2 >> 0x10);
          local_4 = piVar2[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
          piVar2 = (int *)&local_c;
        }
        param_1 = (int *)FUN_004270b0(piVar2,(int *)param_2);
        param_2 = (uint)extraout_EDX;
      }
    }
  }
  return param_1;
}


