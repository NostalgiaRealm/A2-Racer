
/* ==== translate_pixel @ 00417127 ==== 
 * signature: uint __watcall translate_pixel(undefined4 param_1, uint param_2)
 * body: 00417127-0041714c;00417150-00417216;0041721c-00417231;0041724b-0041725b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041714d-0041714f 00417217-0041721b 00417232-0041724a
 */

uint __watcall translate_pixel(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint in_EBX;
  
  if (DAT_004760fc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if (param_2 < 0x10) {
    if (param_2 == 8) {
      if (DAT_004592ec == 8) {
        return (uint)param_1;
      }
      if (DAT_004592ec == 0x10) {
        pbVar1 = (byte *)((int)param_1 * 4 + DAT_004764a8);
        return (((int)(uint)*pbVar1 >> (DAT_00476118 & 0x1f)) << (DAT_00476124 & 0x1f)) +
               (((int)(uint)pbVar1[1] >> (DAT_0047611c & 0x1f)) << (DAT_00476128 & 0x1f)) +
               (((int)(uint)pbVar1[2] >> (DAT_00476120 & 0x1f)) << (DAT_0047612c & 0x1f));
      }
      if (DAT_004592ec == 0x18) {
        pbVar1 = (byte *)((int)param_1 * 4 + DAT_004764a8);
        return (uint)pbVar1[2] | (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8;
      }
    }
  }
  else if (param_2 < 0x11) {
    if (DAT_004592ec == 8) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x8,param_2,in_EBX,param_1);
    }
    if (DAT_004592ec == 0x10) {
      return (uint)param_1;
    }
    if (DAT_004592ec == 0x18) {
      return (uint)param_1;
    }
  }
  else if (param_2 == 0x18) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,0x18,in_EBX,param_1);
  }
  return 0;
}


