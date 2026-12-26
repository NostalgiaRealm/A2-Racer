
/* ==== FUN_0040c6fe @ 0040c6fe ==== 
 * signature: longlong __watcall FUN_0040c6fe(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040c6fe-0040c7ef
 */

longlong * __watcall FUN_0040c6fe(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  if ((((DAT_00458c64 == (longlong *)0x0) || (__return_storage_ptr__ == (longlong *)0x0)) ||
      (__return_storage_ptr__ == (longlong *)0x8)) && (DAT_00458c64 != (longlong *)0x8)) {
    DAT_00458c64 = __return_storage_ptr__;
  }
  if (DAT_00458c64 < (longlong *)0x5) {
    if (DAT_00458c64 == (longlong *)0x0) {
      DAT_00458c50 = 1;
      DAT_00458c60 = 1;
      return (longlong *)0x0;
    }
    if (DAT_00458c64 != (longlong *)&DAT_00000004) {
      return DAT_00458c64;
    }
    FUN_00412183();
    FUN_00408cf0((undefined8 *)0x7,extraout_EDX_01,param_2);
    plVar1 = (longlong *)FUN_004104bc(0x23,0);
    return plVar1;
  }
  if (DAT_00458c64 < (longlong *)0x6) {
    FUN_0041266a();
    FUN_00408cf0((undefined8 *)0x7,extraout_EDX,param_2);
    DAT_00458c60 = 0;
    return (longlong *)0x0;
  }
  if ((longlong *)0x6 < DAT_00458c64) {
    if (DAT_00458c64 < (longlong *)0x8) {
      FUN_0041266a();
      plVar1 = FUN_00408cf0((undefined8 *)0x7,extraout_EDX_00,param_2);
      DAT_00458c60 = 0;
      return plVar1;
    }
    if (DAT_00458c64 != (longlong *)0x9) {
      return DAT_00458c64;
    }
    DAT_00458c50 = 0;
    DAT_00458c60 = 0;
    return (longlong *)0x9;
  }
  plVar1 = FUN_00408cf0((undefined8 *)0xc,param_1,param_2);
  DAT_00458c60 = 0;
  return plVar1;
}


