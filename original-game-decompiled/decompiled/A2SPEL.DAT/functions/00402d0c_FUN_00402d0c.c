
/* ==== FUN_00402d0c @ 00402d0c ==== 
 * signature: undefined __watcall FUN_00402d0c(undefined4 param_1)
 * body: 00402d0c-00402e2f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402e30-00402e37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00402d0c(longlong *param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  switch((int)param_1 + -1) {
  case 0:
    *(undefined1 *)(DAT_0045b22c * 0x4b + 0x35 + DAT_00476774) = 1;
    _DAT_00457720 = 0xc1f80000;
    DAT_00457724 = 0x41700000;
    DAT_00457728 = 1;
    FUN_00403f56();
    return;
  case 1:
    *(undefined1 *)(DAT_00476774 + 0x35 + DAT_0045b22c * 0x4b) = 0;
    DAT_00457728 = 2;
    _DAT_00457720 = 0xc0800000;
    DAT_00457724 = 0x40e00000;
    FUN_00403f56();
    return;
  case 2:
    _DAT_00457720 = 0xc1f80000;
    DAT_00457724 = 0x42000000;
    DAT_00457728 = 3;
    FUN_00403f56();
    return;
  case 3:
    *(undefined1 *)(DAT_00476774 + 0x35 + DAT_0045b22c * 0x4b) = 1;
    DAT_00457724 = 0x43ff8000;
    DAT_00457728 = 4;
    _DAT_00457720 = 0xc1f80000;
    FUN_00403f56();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,(int)param_1 + -1,in_EBX,in_ECX);
  }
}


