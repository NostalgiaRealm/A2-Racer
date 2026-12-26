
/* ==== FUN_0042410e @ 0042410e ==== 
 * signature: longlong __watcall FUN_0042410e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042410e-00424164
 */

longlong * __watcall FUN_0042410e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  HLOCAL pvVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *pbVar3;
  
  pbVar3 = DAT_00476788;
  if (DAT_00476790 != 0) {
    pvVar1 = LocalFree(DAT_00476788);
    if (pvVar1 != (HLOCAL)0x0) {
      return (longlong *)0x7d0;
    }
    plVar2 = (longlong *)debugmsg(0,extraout_EDX,pbVar3);
    DAT_00476790 = 0;
    DAT_0047678c = 0;
    plVar2 = FUN_0042bf2d(plVar2,extraout_EDX_00,(uint)pbVar3);
    plVar2 = FUN_00425d7a(plVar2,extraout_EDX_01,(uint)pbVar3);
    FUN_0042c95e(plVar2,extraout_EDX_02,(uint)pbVar3);
  }
  return (longlong *)0x0;
}


