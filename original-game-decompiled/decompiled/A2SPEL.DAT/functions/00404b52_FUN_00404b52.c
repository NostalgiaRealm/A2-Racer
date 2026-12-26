
/* ==== FUN_00404b52 @ 00404b52 ==== 
 * signature: undefined __watcall FUN_00404b52(undefined4 param_1, uint param_2)
 * body: 00404b52-00404c38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00404b52(undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar2;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  uint in_EBX;
  
  plVar1 = keyispressed((longlong *)0x33,param_2,in_EBX);
  if (plVar1 == (longlong *)0x0) {
    plVar1 = keyispressed((longlong *)0x34,extraout_EDX,in_EBX);
    uVar2 = extraout_EDX_00;
    if (plVar1 != (longlong *)0x0) {
      DAT_00457724 = DAT_00457724 + _DAT_00441cdf;
    }
  }
  else {
    DAT_00457724 = DAT_00457724 + _DAT_00441ce3;
    uVar2 = extraout_EDX;
  }
  plVar1 = keyispressed((longlong *)0x31,uVar2,in_EBX);
  if (plVar1 == (longlong *)0x0) {
    plVar1 = keyispressed((longlong *)0x32,extraout_EDX_01,in_EBX);
    uVar2 = extraout_EDX_02;
    if (plVar1 != (longlong *)0x0) {
      _DAT_0045b264 = _DAT_0045b264 + _DAT_00441ce7;
    }
  }
  else {
    _DAT_0045b264 = _DAT_0045b264 + 1.0;
    uVar2 = extraout_EDX_01;
  }
  plVar1 = keyispressed((longlong *)0x4b,uVar2,in_EBX);
  if (plVar1 == (longlong *)0x0) {
    plVar1 = keyispressed((longlong *)0x4c,extraout_EDX_03,in_EBX);
    uVar2 = extraout_EDX_04;
    if (plVar1 != (longlong *)0x0) {
      DAT_0045b274 = DAT_0045b274 + 1;
    }
  }
  else {
    DAT_0045b274 = DAT_0045b274 + -1;
    uVar2 = extraout_EDX_03;
  }
  plVar1 = keyispressed((longlong *)0x37,uVar2,in_EBX);
  if (plVar1 != (longlong *)0x0) {
    DAT_00457744 = 1;
  }
  plVar1 = keyispressed((longlong *)0x38,extraout_EDX_05,in_EBX);
  if (plVar1 != (longlong *)0x0) {
    DAT_00457744 = 2;
  }
  plVar1 = keyispressed((longlong *)0x39,extraout_EDX_06,in_EBX);
  if (plVar1 != (longlong *)0x0) {
    DAT_00457744 = 3;
  }
  return;
}


