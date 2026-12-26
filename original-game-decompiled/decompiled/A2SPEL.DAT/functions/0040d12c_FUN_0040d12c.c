
/* ==== FUN_0040d12c @ 0040d12c ==== 
 * signature: undefined4 __watcall FUN_0040d12c(undefined4 param_1, int param_2)
 * body: 0040d12c-0040d2bc
 */

undefined4 __watcall FUN_0040d12c(HLOCAL param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  HLOCAL extraout_EDX_02;
  HLOCAL pvVar5;
  int extraout_EDX_03;
  byte *in_EBX;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  
  pbVar6 = in_EBX;
  if (DAT_00475148 == 0) {
    pbVar6 = (byte *)((int)param_1 << 3);
    debugmsg(param_1,param_1,pbVar6);
    pbVar6 = (byte *)(((int)pbVar6 - extraout_EDX) * 4);
    DAT_0047513c = LocalAlloc(0x40,(SIZE_T)pbVar6);
    if (((DAT_0047513c == (HLOCAL)0x0) ||
        (DAT_00475140 = LocalAlloc(0x40,param_2 * 0xc), DAT_00475140 == (undefined8 *)0x0)) ||
       (DAT_00475144 = LocalAlloc(0x40,(int)in_EBX * 0x18), DAT_00475144 == (HLOCAL)0x0)) {
      return 2000;
    }
    DAT_0047514c = param_1;
    uVar1 = debugmsg(DAT_00475144,extraout_EDX_00,pbVar6);
    pbVar7 = pbVar6;
    debugmsg(uVar1,extraout_EDX_01,pbVar6);
    pvVar5 = extraout_EDX_02;
    for (iVar2 = 0; iVar2 < (int)pbVar6; iVar2 = iVar2 + 0x1c) {
      *(undefined4 *)((int)DAT_0047513c + iVar2 + 0x18) = 0;
      pvVar5 = DAT_0047513c;
      *(undefined4 *)((int)DAT_0047513c + iVar2 + 0xc) = 0;
    }
    iVar4 = param_2;
    puVar3 = (undefined8 *)debugmsg(iVar2,pvVar5,pbVar7);
    iVar4 = (iVar4 * 4 - param_2) * 4;
    iVar2 = extraout_EDX_03;
    for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 0xc) {
      puVar3 = rand_(puVar3,iVar2,iVar8);
      iVar2 = (int)puVar3 % 2;
      *(int *)(iVar8 + (int)DAT_00475140) = iVar2;
      *(undefined4 *)(iVar8 + 4 + (int)DAT_00475140) = 0xffffffff;
      puVar3 = DAT_00475140;
      *(undefined4 *)(iVar8 + 8 + (int)DAT_00475140) = 0;
    }
    pbVar6 = in_EBX;
    param_1 = (HLOCAL)debugmsg(puVar3,iVar2,in_EBX);
    for (param_2 = 0; param_2 < ((int)pbVar6 * 4 - (int)in_EBX) * 8; param_2 = param_2 + 0x18) {
      *(undefined4 *)(param_2 + (int)DAT_00475144) = 0;
      param_1 = DAT_00475144;
      *(undefined4 *)(param_2 + 0xc + (int)DAT_00475144) = 0;
    }
    DAT_00475148 = 1;
    pbVar6 = (byte *)0x1;
    DAT_00475154 = in_EBX;
  }
  debugmsg(param_1,param_2,pbVar6);
  return 0;
}


