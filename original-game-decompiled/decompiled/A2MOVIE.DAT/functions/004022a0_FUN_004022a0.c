
/* ==== FUN_004022a0 @ 004022a0 ==== 
 * signature: undefined4 __watcall FUN_004022a0(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 004022a0-00402376;004023a0-004023db
 */

undefined4 __watcall FUN_004022a0(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int in_stack_00000004;
  undefined2 in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  short sStack_22;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = in_stack_0000000c * in_stack_00000004;
  local_18 = CONCAT22(in_stack_00000008,(short)in_stack_0000000c);
  uStack_28 = 0;
  puStack_30 = &local_14;
  local_8 = 0;
  local_c = 0;
  local_4 = 0;
  puStack_2c = &DAT_0043de24;
  piStack_34 = DAT_0043de1c;
  _local_24 = CONCAT22((in_stack_00000010 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 1;
  iVar1 = (**(code **)(*DAT_0043de1c + 0xc))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0043de24 + 0x38))(DAT_0043de24,&piStack_34);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0043de24 + 0x30))(DAT_0043de24,0,0,1);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


