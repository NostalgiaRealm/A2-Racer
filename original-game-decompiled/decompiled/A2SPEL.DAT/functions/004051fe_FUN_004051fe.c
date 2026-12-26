
/* ==== FUN_004051fe @ 004051fe ==== 
 * signature: int __watcall FUN_004051fe(undefined4 param_1, uint param_2)
 * body: 004051fe-0040521b;0040521f-00405243;00405247-00405259
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040521c-0040521e 00405244-00405246
 */

int __watcall FUN_004051fe(byte *param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  uint in_EBX;
  
  if ((-1 < (int)in_EBX) && ((int)in_EBX <= DAT_0047300c)) {
    __return_storage_ptr__ = (longlong *)(in_EBX * 0x100 + DAT_00473008);
    if (*(int *)((int)__return_storage_ptr__ + 0xc4) < 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_2,in_EBX,param_1);
    }
    return DAT_00473008 + in_EBX * 0x100 + 0xc4;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
}


