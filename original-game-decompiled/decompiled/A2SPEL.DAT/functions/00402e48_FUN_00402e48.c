
/* ==== FUN_00402e48 @ 00402e48 ==== 
 * signature: undefined8 __watcall FUN_00402e48(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402e48-00402ed0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402ed1-00402ed5
 */

undefined8 * __watcall
FUN_00402e48(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  
  __return_storage_ptr___00 = (longlong *)(DAT_00457728 + -1);
  switch(__return_storage_ptr___00) {
  case (longlong *)0x0:
    FUN_0040386f(__return_storage_ptr___00);
    break;
  case (longlong *)0x1:
    FUN_0040458a(__return_storage_ptr___00);
    puVar1 = (undefined8 *)(DAT_0045b22c * 0x4b);
    *(undefined1 *)(DAT_00476774 + 0x35 + (int)puVar1) = 0;
    return puVar1;
  case (longlong *)0x2:
    FUN_00404fe9(__return_storage_ptr___00,param_1,param_2);
    break;
  case (longlong *)0x3:
    FUN_00403f5d(__return_storage_ptr___00);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,DAT_00457728,param_2,in_ECX);
  }
  puVar1 = (undefined8 *)(DAT_0045b22c * 0x4b);
  *(undefined1 *)(DAT_00476774 + 0x35 + (int)puVar1) = 1;
  return puVar1;
}


