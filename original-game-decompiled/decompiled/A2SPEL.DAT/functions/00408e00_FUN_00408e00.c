
/* ==== FUN_00408e00 @ 00408e00 ==== 
 * signature: undefined8 __watcall FUN_00408e00(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00408e00-00408e6d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00408e00(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
            undefined4 param_3)

{
  double dVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  
  _DAT_00473038 = thunk_FUN_004311a9(__return_storage_ptr__,param_1);
  dVar1 = (double)DAT_0045b228 /
          ((double)(undefined8 *)(_DAT_00473038 - DAT_00473034) / _DAT_004438e5);
  DAT_00473040 = (undefined4)((ulonglong)dVar1 >> 0x20);
  uVar2 = DAT_00473040;
  _DAT_0047303c = dVar1;
  puVar3 = win_print_xy((undefined8 *)(_DAT_00473038 - DAT_00473034),DAT_00473034,0,uVar2,0,0x14,
                        (byte *)0x190);
  return puVar3;
}


