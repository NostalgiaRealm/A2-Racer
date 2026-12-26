
/* ==== FUN_00402831 @ 00402831 ==== 
 * signature: undefined __watcall FUN_00402831(undefined4 param_1, undefined4 param_2)
 * body: 00402831-00402919
 */

void __watcall FUN_00402831(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong *plVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *in_EBX;
  byte *pbVar5;
  undefined8 uVar6;
  
  uVar2 = debugmsg(param_1,param_2,in_EBX);
  pbVar5 = (byte *)0x0;
  iVar4 = 0;
  while ((int)pbVar5 < DAT_00476778) {
    pbVar5 = pbVar5 + 1;
    uVar2 = FUN_00424415();
    iVar4 = extraout_EDX + 0x4b;
  }
  debugmsg(uVar2,iVar4,pbVar5);
  piVar1 = *(int **)(DAT_00476798 + 4 + DAT_004576c8 * 0xc);
  (**(code **)(*piVar1 + 8))(piVar1,param_2);
  piVar1 = *(int **)(DAT_004576c8 * 0xc + 8 + DAT_00476798);
  (**(code **)(*piVar1 + 8))(piVar1);
  piVar1 = *(int **)(DAT_004576cc * 0xc + 4 + DAT_00476798);
  (**(code **)(*piVar1 + 8))(piVar1);
  piVar1 = *(int **)(DAT_004576cc * 0xc + 8 + DAT_00476798);
  uVar6 = (**(code **)(*piVar1 + 8))(piVar1);
  uVar2 = debugmsg((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),pbVar5);
  uVar2 = FUN_00407799(uVar2,extraout_EDX_00);
  plVar3 = (longlong *)FUN_00408cad(uVar2,extraout_EDX_01);
  plVar3 = FUN_0042410e(plVar3,extraout_EDX_02,(uint)pbVar5);
  debugmsg(plVar3,extraout_EDX_03,pbVar5);
  return;
}


