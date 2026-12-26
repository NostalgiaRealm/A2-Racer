
/* ==== FUN_0040fc50 @ 0040fc50 ==== 
 * signature: undefined4 __stdcall FUN_0040fc50(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0040fc50-0040fc7f;0040fc81-0040fce1
 */

undefined4 FUN_0040fc50(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *unaff_retaddr;
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_20 = param_1;
  local_1c = param_3 * param_1;
  local_18 = CONCAT22(param_2,(short)param_3);
  local_8 = 0;
  local_10 = 1;
  local_c = 0;
  local_4 = 0;
  uStack_28 = 0;
  piStack_2c = &param_4;
  puStack_30 = &local_14;
  piStack_34 = DAT_0043e2d6;
  local_14 = 0x14;
  iVar1 = (**(code **)(*DAT_0043e2d6 + 0xc))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return 1000;
  }
  iVar1 = (**(code **)(*unaff_retaddr + 0x38))(unaff_retaddr,&piStack_34);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return 1000;
  }
  return 0;
}


