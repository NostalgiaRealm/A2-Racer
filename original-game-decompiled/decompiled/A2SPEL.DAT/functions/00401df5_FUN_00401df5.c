
/* ==== FUN_00401df5 @ 00401df5 ==== 
 * signature: undefined __fastcall FUN_00401df5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00401df5-00401e7a;00401e80-00401eba
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401e7b-00401e7f
 */

void __fastcall
FUN_00401df5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_EAX;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_20 = param_4;
  local_1c = param_5;
  local_18 = param_6;
  local_14 = param_7;
  if (in_EAX != 0) {
    local_10 = param_2;
    if (in_EAX < 2) {
      puVar3 = &local_20;
      uVar4 = (**(code **)(*DAT_00475f24 + 0x14))(DAT_00475f24,puVar3,DAT_00475f28,&local_10,0,0);
      if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX_00;
        __return_storage_ptr__ =
             dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),puVar3);
        uVar2 = extraout_EDX_00;
LAB_00401e76:
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,uVar2,(uint)puVar3,pbVar1);
      }
    }
    else if (in_EAX == 2) {
      puVar3 = &local_20;
      uVar4 = (**(code **)(*DAT_00475f28 + 0x14))(DAT_00475f28,puVar3,DAT_00475f2c,&local_10,0,0);
      if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX;
        __return_storage_ptr__ =
             dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),puVar3);
        uVar2 = extraout_EDX;
        goto LAB_00401e76;
      }
    }
  }
  return;
}


