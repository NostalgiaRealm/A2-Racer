
/* ==== FUN_00415240 @ 00415240 ==== 
 * signature: undefined4 __watcall FUN_00415240(undefined4 param_1, int param_2, int param_3)
 * body: 00415240-0041524f;00415251-00415269;0041526b-004152a3;004152a5-004152f5
 */

undefined4 __watcall FUN_00415240(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  if (DAT_0043ee84 != 0) {
    return 0;
  }
  pcVar1 = DAT_0043ee80;
  if (DAT_0043ee80 == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  if (in_stack_00000008 < 0) {
    FUN_00408230(pcVar1);
  }
  pcVar1 = (char *)(in_stack_0000000c + in_stack_00000008);
  if (((int)pcVar1 < 0) || (0x100 < (int)pcVar1)) {
    FUN_00408230(pcVar1);
  }
  iVar2 = (**(code **)(*DAT_0043ee78 + 0x18))
                    (DAT_0043ee78,0,in_stack_00000008,in_stack_0000000c,in_stack_00000004);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return 0;
}


