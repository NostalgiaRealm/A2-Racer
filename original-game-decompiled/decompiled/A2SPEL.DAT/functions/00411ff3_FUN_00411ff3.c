
/* ==== FUN_00411ff3 @ 00411ff3 ==== 
 * signature: undefined __watcall FUN_00411ff3(undefined4 param_1, undefined4 param_2)
 * body: 00411ff3-00412067
 */

void __watcall FUN_00411ff3(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 in_EBX;
  
  if (DAT_00458c54 != 0) {
    time_((undefined8 *)&DAT_00475a50,param_2,in_EBX);
    uVar1 = DAT_00475a54;
    DAT_00458c54 = DAT_00458c54 - (DAT_00475a50 - DAT_00475a54);
    DAT_00475a54 = DAT_00475a50;
    if (DAT_00458c54 < 1) {
      DAT_00475a0b._0_2_ = 3;
      DAT_00458c68 = 0;
      FUN_0040c6fe((longlong *)0x5,3,uVar1);
      DAT_00458c54 = 0;
      FUN_004104bc(0x26,0);
    }
  }
  return;
}


