
/* ==== translate_pixel_2 @ 00419388 ==== 
 * signature: undefined __watcall translate_pixel_2(undefined4 param_1, uint param_2)
 * body: 00419388-004193b1;004193b5-00419497;004194a0-00419527
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004193b2-004193b4 00419498-0041949f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall translate_pixel_2(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  short *in_EBX;
  char local_14;
  char local_10;
  
  if (DAT_0044270c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (0xf < param_2) {
    if (param_2 < 0x11) {
      if (DAT_00435b6c != 8) {
        if (DAT_00435b6c == 0x10) {
          sVar3 = (short)param_1;
          goto LAB_0041944a;
        }
        if (DAT_00435b6c != 0x18) {
          return;
        }
        uVar7 = DAT_00442720 & (uint)param_1;
        bVar1 = DAT_00442738 & 0x1f;
        uVar6 = (uint)param_1 & _DAT_00442724;
        bVar2 = DAT_0044273c & 0x1f;
        local_10 = (char)((int)((uint)param_1 & DAT_0044271c) >> (DAT_00442734 & 0x1f));
        *(char *)(in_EBX + 1) = local_10 << (DAT_00442728 & 0x1f);
        *(char *)((int)in_EBX + 1) = (char)((int)uVar7 >> bVar1) << (DAT_0044272c & 0x1f);
        local_14 = (char)((int)uVar6 >> bVar2) << (DAT_00442730 & 0x1f);
        goto LAB_004193df;
      }
    }
    else if (param_2 != 0x18) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (param_2 != 8) {
    return;
  }
  if (DAT_00435b6c == 8) {
    local_14 = (char)param_1;
  }
  else {
    iVar4 = (int)param_1 * 4;
    if (DAT_00435b6c == 0x10) {
      pbVar5 = (byte *)(iVar4 + DAT_004426e0);
      sVar3 = (short)(((int)(uint)pbVar5[2] >> (DAT_00442730 & 0x1f)) << (DAT_0044273c & 0x1f)) +
              (short)(((int)(uint)pbVar5[1] >> (DAT_0044272c & 0x1f)) << (DAT_00442738 & 0x1f)) +
              (short)(((int)(uint)*pbVar5 >> (DAT_00442728 & 0x1f)) << (DAT_00442734 & 0x1f));
LAB_0041944a:
      *in_EBX = sVar3;
      return;
    }
    if (DAT_00435b6c != 0x18) {
      return;
    }
    *(char *)(in_EBX + 1) = *(char *)(DAT_004426e0 + iVar4);
    *(char *)((int)in_EBX + 1) = *(char *)(DAT_004426e0 + 1 + iVar4);
    local_14 = *(char *)(DAT_004426e0 + 2 + iVar4);
  }
LAB_004193df:
  *(char *)in_EBX = local_14;
  return;
}


