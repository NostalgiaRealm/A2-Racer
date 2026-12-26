
/* ==== FUN_00407be0 @ 00407be0 ==== 
 * signature: undefined __watcall FUN_00407be0(int param_1)
 * body: 00407be0-00407e58
 */

void __watcall FUN_00407be0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_stack_00000004;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar2 = DAT_0043ee40 +
          *(int *)(*(int *)(DAT_0043ee54 + 8 + DAT_0042e11c * 0xc) + 4 + DAT_0042e120 * 8) * 0x20;
  local_18 = *(int *)(iVar2 + 8) + DAT_0042e100;
  local_14 = *(int *)(iVar2 + 0xc) + DAT_0042e104;
  if ((((-1 < local_18) && (DAT_0042e100 <= DAT_0042ec7c)) && (-1 < local_14)) &&
     (DAT_0042e104 <= DAT_0042ec80)) {
    local_20 = DAT_0042e100;
    if (DAT_0042e100 < 0) {
      local_20 = 0;
    }
    local_1c = DAT_0042e104;
    if (DAT_0042e104 < 0) {
      local_1c = 0;
    }
    if (DAT_0042ec80 < local_14) {
      local_14 = DAT_0042ec80;
    }
    if (DAT_0042ec7c < local_18) {
      local_18 = DAT_0042ec7c;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (in_stack_00000004 == 0) {
        FUN_00409010(DAT_0043ea28);
        iVar2 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&local_20,DAT_0043ea00,&local_10,0x1008000,0);
        if (iVar2 != 0) {
          pcVar1 = FUN_00408490(iVar2);
          FUN_00408230(pcVar1);
        }
      }
      else if (in_stack_00000004 == 1) {
        FUN_00409010(DAT_0043ea2c);
        iVar2 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&local_20,DAT_0043ea00,&local_10,0x1008000,0);
        if (iVar2 != 0) {
          pcVar1 = FUN_00408490(iVar2);
          FUN_00408230(pcVar1);
          return;
        }
      }
      else if (in_stack_00000004 == 2) {
        FUN_00409010((int *)0x0);
        iVar2 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&local_20,DAT_0043ea00,&local_10,0x1008000,0);
        if (iVar2 != 0) {
          pcVar1 = FUN_00408490(iVar2);
          FUN_00408230(pcVar1);
          return;
        }
      }
    }
  }
  return;
}


