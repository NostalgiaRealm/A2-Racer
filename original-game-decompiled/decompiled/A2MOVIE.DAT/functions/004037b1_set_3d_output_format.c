
/* ==== set_3d_output_format @ 004037b1 ==== 
 * signature: undefined set_3d_output_format(void)
 * body: 004037b1-004037b1
 */

undefined4 __fastcall set_3d_output_format(int *param_1,uint param_2)

{
  int *piVar1;
  char *in_EAX;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint unaff_EBX;
  int unaff_ESI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000020;
  
  uVar2 = FUN_0041e6b0(in_EAX,param_2,unaff_EBX,param_1);
  if (uVar2 != 1) {
    return 0x3e9;
  }
  piVar1 = *(int **)(DAT_0043de2c + 0x28 + unaff_ESI);
  iVar3 = (**(code **)(*piVar1 + 0x4c))
                    (piVar1,in_stack_00000014,in_stack_00000010,in_stack_00000020);
  if (iVar3 != 0) {
    pcVar4 = FUN_00401f90(iVar3);
    FUN_00408230(pcVar4);
  }
  return 0;
}


