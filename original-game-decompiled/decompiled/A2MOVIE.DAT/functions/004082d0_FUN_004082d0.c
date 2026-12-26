
/* ==== FUN_004082d0 @ 004082d0 ==== 
 * signature: undefined __watcall FUN_004082d0(void)
 * body: 004082d0-00408361
 */

void __watcall FUN_004082d0(void)

{
  int *piVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_0042ec7c;
  local_18 = DAT_0042ec7c;
  local_4 = DAT_0042ec80;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_0042ec80;
  if (DAT_0042ec8c != 0) {
    piVar1 = (int *)FUN_00409010(DAT_0043ea28);
    FUN_00409010(piVar1);
    (**(code **)(*DAT_0043ea28 + 0x2c))(DAT_0043ea28,0,1);
    return;
  }
  piVar1 = (int *)FUN_00409010(DAT_0043ea28);
  FUN_00409010(piVar1);
  (**(code **)(*DAT_0043ea28 + 0x14))(DAT_0043ea28,&local_10,DAT_0043ea2c,&local_20,0x1000000,0);
  return;
}


