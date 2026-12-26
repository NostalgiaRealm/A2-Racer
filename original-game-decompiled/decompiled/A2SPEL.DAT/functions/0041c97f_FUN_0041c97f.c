
/* ==== FUN_0041c97f @ 0041c97f ==== 
 * signature: longlong __watcall FUN_0041c97f(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041c97f-0041c9f4;0041c9f8-0041ca00
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c9f5-0041c9f7
 */

longlong * __watcall
FUN_0041c97f(longlong *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puVar3 = &local_1c;
  uVar2 = 1;
  if (DAT_00476504 != 0) {
    uVar2 = 3;
  }
  local_1c = DAT_004764d0;
  local_18 = DAT_004764d4;
  local_14 = DAT_004764d8 + DAT_004764d4;
  local_10 = DAT_004764dc + DAT_004764d4;
  uStack_c = param_1;
  uStack_4 = param_2;
  uVar4 = (**(code **)(*DAT_004764b4 + 0x30))(DAT_004764b4,1,&local_1c,uVar2);
  if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         FUN_0041c32c((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),&local_1c);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)puVar3,pbVar1);
  }
  return (longlong *)0x0;
}


