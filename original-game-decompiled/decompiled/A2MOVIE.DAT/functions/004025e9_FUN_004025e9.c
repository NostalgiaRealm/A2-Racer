
/* ==== FUN_004025e9 @ 004025e9 ==== 
 * signature: undefined4 __watcall FUN_004025e9(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined2 param_5, int param_6, int param_7)
 * body: 004025e9-004026c0
 */

undefined4 __watcall
FUN_004025e9(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined2 param_5,int param_6,int param_7)

{
  int iVar1;
  char *pcVar2;
  undefined2 in_stack_00000006;
  int in_stack_00000010;
  undefined2 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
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
  local_1c = in_stack_00000018 * in_stack_00000010;
  local_18 = CONCAT22(in_stack_00000014,(short)in_stack_00000018);
  local_8 = 0;
  local_c = param_7;
  _local_24 = CONCAT22((in_stack_0000001c != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 0xb8;
  iVar1 = (**(code **)(*DAT_0043de1c + 0xc))(DAT_0043de1c,&local_14,_param_5,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  iVar1 = (*(code *)**(undefined4 **)*_param_5)((undefined4 *)*_param_5,&DAT_00429818,local_8);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


