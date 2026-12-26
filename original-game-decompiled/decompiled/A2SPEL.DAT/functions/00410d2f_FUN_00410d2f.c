
/* ==== FUN_00410d2f @ 00410d2f ==== 
 * signature: undefined __watcall FUN_00410d2f(undefined4 param_1, undefined4 param_2)
 * body: 00410d2f-00410e97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00410d2f(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *in_EBX;
  int iVar4;
  
  debugmsg(param_1,param_2,in_EBX);
  puVar2 = file_exist((undefined8 *)s_INFIO_INI_00445dd7,extraout_EDX,in_EBX);
  if (puVar2 == (undefined8 *)0x0) {
    uVar6 = 3;
    uVar1 = 2;
    debugmsg(0,1000,(byte *)0x2);
    DAT_00475a11 = uVar1;
    DAT_00475a15._0_2_ = 4;
    DAT_00475a15._2_2_ = 5;
    _DAT_00475a1d = 4;
    DAT_004759d0 = 0;
    DAT_004759e9._0_2_ = 0;
    DAT_004759e9._2_2_ = 0;
    DAT_004759ed._0_2_ = 0;
    DAT_004759ed._2_2_ = 0;
    DAT_004759f1 = 0;
    DAT_00475a01 = 0;
    DAT_00475a03 = 0;
    DAT_00475a07._2_2_ = 0;
    DAT_00475a07._0_2_ = 0;
    DAT_00475a0b._0_2_ = 0;
    DAT_004759d1 = 0;
    DAT_004759d5 = 0;
    DAT_004759d9 = 0;
    DAT_004759dd = 0;
    DAT_004759e1 = 0;
    DAT_004759e5 = 0;
    DAT_00475a19._0_2_ = 0;
    DAT_004759ff = 1;
    _DAT_00475a05 = 1;
    DAT_00475a0f = 1;
    DAT_00475a19._2_2_ = 2;
    DAT_00475a0b._2_2_ = 6;
    iVar4 = 0;
    _DAT_00475a13 = uVar6;
    DAT_00475a1f = extraout_EDX_01;
    do {
      iVar3 = iVar4 + 2;
      *(undefined2 *)(&DAT_004759f3 + iVar4) = *(undefined2 *)((int)&DAT_004590bc + iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0xc);
    save_infio(0xc);
  }
  else {
    uVar5 = debugmsg(puVar2,extraout_EDX_00,in_EBX);
    load_infio(uVar5,extraout_EDX_02);
  }
  return;
}


