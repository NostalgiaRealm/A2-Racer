
/* ==== translate_pixel @ 00419253 ==== 
 * signature: uint __watcall translate_pixel(undefined4 param_1, uint param_2)
 * body: 00419253-00419278;0041927c-00419342;00419348-0041935d;00419377-00419387
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419279-0041927b 00419343-00419347 0041935e-00419376 00419279-0041927b 00419343-00419347 0041935e-00419376
 */

uint __watcall translate_pixel(byte *param_1,uint param_2)

{
  byte *pbVar1;
  
  if (DAT_0044270c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (param_2 < 0x10) {
    if (param_2 == 8) {
      if (DAT_00435b6c == 8) {
        return (uint)param_1;
      }
      if (DAT_00435b6c == 0x10) {
        pbVar1 = (byte *)((int)param_1 * 4 + DAT_004426e0);
        return (((int)(uint)*pbVar1 >> (DAT_00442728 & 0x1f)) << (DAT_00442734 & 0x1f)) +
               (((int)(uint)pbVar1[1] >> (DAT_0044272c & 0x1f)) << (DAT_00442738 & 0x1f)) +
               (((int)(uint)pbVar1[2] >> (DAT_00442730 & 0x1f)) << (DAT_0044273c & 0x1f));
      }
      if (DAT_00435b6c == 0x18) {
        pbVar1 = (byte *)((int)param_1 * 4 + DAT_004426e0);
        return (uint)pbVar1[2] | (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8;
      }
    }
  }
  else if (param_2 < 0x11) {
    if (DAT_00435b6c == 8) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x8);
    }
    if (DAT_00435b6c == 0x10) {
      return (uint)param_1;
    }
    if (DAT_00435b6c == 0x18) {
      return (uint)param_1;
    }
  }
  else if (param_2 == 0x18) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  return 0;
}


