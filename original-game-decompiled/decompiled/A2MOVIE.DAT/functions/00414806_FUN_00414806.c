
/* ==== FUN_00414806 @ 00414806 ==== 
 * signature: undefined __watcall FUN_00414806(int * param_1, int * param_2, uint param_3, uint param_4, uint param_5, uint param_6, byte param_7)
 * body: 00414806-0041486e;00414870-00414877
 */

void __watcall
FUN_00414806(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            byte param_7)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
  undefined3 in_stack_0000000d;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  byte in_stack_0000001c;
  uint uStack_f8;
  uint uStack_f4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint uStack_74;
  uint uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  local_d4 = 6;
  local_68 = 6;
  local_d8 = 0x6c;
  local_6c = 0x6c;
  iVar1 = (**(code **)(*(int *)param_5 + 0x58))(param_5,&local_d8);
  piVar4 = (int *)0x0;
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  piVar3 = (int *)(**(code **)(*unaff_retaddr + 0x58))(unaff_retaddr,&uStack_74);
  if (piVar3 != piVar4) {
    pcVar2 = FUN_00408490((int)piVar3);
    FUN_00408230(pcVar2);
  }
  if ((in_stack_0000001c & 8) != 0) {
    unaff_EDI = 0x1008000;
  }
  if ((int)piStack_4 < (int)piVar4) {
    piStack_4 = piVar4;
  }
  if ((int)unaff_retaddr < (int)piVar4) {
    unaff_retaddr = piVar4;
  }
  if (piStack_dc < param_5) {
    param_5 = (uint)piStack_dc;
  }
  if (piStack_e0 < param_6) {
    param_6 = (uint)piStack_e0;
  }
  if ((int)_param_7 < (int)piVar4) {
    _param_7 = 0;
  }
  if ((int)in_stack_00000010 < (int)piVar4) {
    in_stack_00000010 = 0;
  }
  if (uStack_70 < in_stack_00000014) {
    in_stack_00000014 = uStack_70;
  }
  if (uStack_74 < in_stack_00000018) {
    in_stack_00000018 = uStack_74;
  }
  if (((((-1 < (int)param_5) && (-1 < (int)param_6)) && (piStack_4 <= piStack_dc)) &&
      ((unaff_retaddr <= piStack_e0 && (-1 < (int)in_stack_00000014)))) &&
     ((-1 < (int)in_stack_00000018 && ((_param_7 <= uStack_70 && (in_stack_00000010 <= uStack_74))))
     )) {
    uStack_f8 = _param_7;
    uStack_f4 = in_stack_00000010;
    iVar1 = (**(code **)(unaff_ESI + 0x14))
                      (uStack_8,&uStack_f8,uStack_c,&stack0xfffffef8,unaff_EDI,0);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
  }
  return;
}


