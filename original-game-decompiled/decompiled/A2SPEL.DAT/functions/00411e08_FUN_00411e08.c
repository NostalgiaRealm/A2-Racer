
/* ==== FUN_00411e08 @ 00411e08 ==== 
 * signature: undefined8 __watcall FUN_00411e08(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411e08-00411eba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00411e08(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  
  DAT_00458c54 = __return_storage_ptr__;
  time_((undefined8 *)&DAT_00475a54,param_1,param_2);
  time_((undefined8 *)&DAT_00475a58,extraout_EDX,param_2);
  time_((undefined8 *)&DAT_00475a64,extraout_EDX_00,param_2);
  time_((undefined8 *)&DAT_00475a70,extraout_EDX_01,param_2);
  time_((undefined8 *)&DAT_00475a7c,extraout_EDX_02,param_2);
  time_((undefined8 *)&DAT_00475a88,extraout_EDX_03,param_2);
  time_((undefined8 *)&DAT_00475a94,extraout_EDX_04,param_2);
  puVar1 = time_((undefined8 *)&DAT_00475aa0,0,param_2);
  DAT_00475a5c = extraout_EDX_05;
  _DAT_00475a68 = extraout_EDX_05;
  _DAT_00475a74 = extraout_EDX_05;
  _DAT_00475a80 = extraout_EDX_05;
  _DAT_00475a8c = extraout_EDX_05;
  _DAT_00475a98 = extraout_EDX_05;
  _DAT_00475aa4 = extraout_EDX_05;
  _DAT_00475a60 = 1;
  _DAT_00475a6c = 1;
  _DAT_00475a78 = 1;
  _DAT_00475a84 = 1;
  _DAT_00475a90 = 1;
  _DAT_00475a9c = 1;
  _DAT_00475aa8 = 1;
  return puVar1;
}


