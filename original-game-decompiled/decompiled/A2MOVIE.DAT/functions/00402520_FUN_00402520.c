
/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined4 __watcall FUN_00402520(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 00402520-004025e8
 */

int __watcall
FUN_00402520(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int in_stack_00000008;
  undefined2 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined2 local_24;
  short sStack_22;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_24;
  local_1c = in_stack_00000010 * in_stack_00000008;
  local_18 = CONCAT22(in_stack_0000000c,(short)in_stack_00000010);
  local_8 = 0;
  local_c = param_5;
  _local_24 = CONCAT22((in_stack_00000014 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 0xe0;
  iVar1 = (**(code **)(*DAT_0043de1c + 0xc))(DAT_0043de1c,&local_14,&stack0x00000014,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return param_5;
}


