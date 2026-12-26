
/* ==== FUN_0040c548 @ 0040c548 ==== 
 * signature: undefined8 __watcall FUN_0040c548(undefined8 * __return_storage_ptr__)
 * body: 0040c548-0040c58d;0040c591-0040c594
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c58e-0040c590 0040c58e-0040c590
 */

undefined8 * __watcall FUN_0040c548(undefined8 *__return_storage_ptr__)

{
  byte *pbVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *in_stack_00000010;
  
  uVar2 = 0x6c;
  memset_(&stack0x00000000,0);
  uVar3 = (**(code **)(*in_ECX + 100))(in_ECX,0,&stack0x00000000,1,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return in_stack_00000010;
}


