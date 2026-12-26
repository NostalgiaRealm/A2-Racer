
/* ==== translate_pixel_2 @ 0041725c ==== 
 * signature: undefined __watcall translate_pixel_2(undefined4 param_1, uint param_2)
 * body: 0041725c-00417285;00417289-0041736b;00417374-004173fb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417286-00417288 0041736c-00417373
 */

void __watcall translate_pixel_2(longlong *param_1,uint param_2)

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
  
  if (DAT_004760fc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_2);
  }
  if (0xf < param_2) {
    if (param_2 < 0x11) {
      if (DAT_004592ec != 8) {
        if (DAT_004592ec == 0x10) {
          sVar3 = (short)param_1;
          goto LAB_0041731e;
        }
        if (DAT_004592ec != 0x18) {
          return;
        }
        uVar7 = DAT_00476110 & (uint)param_1;
        bVar1 = DAT_00476128 & 0x1f;
        uVar6 = (uint)param_1 & DAT_00476114;
        bVar2 = DAT_0047612c & 0x1f;
        local_10 = (char)((int)((uint)param_1 & DAT_0047610c) >> (DAT_00476124 & 0x1f));
        *(char *)(in_EBX + 1) = local_10 << (DAT_00476118 & 0x1f);
        *(char *)((int)in_EBX + 1) = (char)((int)uVar7 >> bVar1) << (DAT_0047611c & 0x1f);
        local_14 = (char)((int)uVar6 >> bVar2) << (DAT_00476120 & 0x1f);
        goto LAB_004172b3;
      }
      pbVar5 = (byte *)0x8;
    }
    else {
      if (param_2 != 0x18) {
        return;
      }
      pbVar5 = (byte *)0x18;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,pbVar5);
  }
  if (param_2 != 8) {
    return;
  }
  if (DAT_004592ec == 8) {
    local_14 = (char)param_1;
  }
  else {
    iVar4 = (int)param_1 * 4;
    if (DAT_004592ec == 0x10) {
      pbVar5 = (byte *)(iVar4 + DAT_004764a8);
      sVar3 = (short)(((int)(uint)pbVar5[2] >> (DAT_00476120 & 0x1f)) << (DAT_0047612c & 0x1f)) +
              (short)(((int)(uint)pbVar5[1] >> (DAT_0047611c & 0x1f)) << (DAT_00476128 & 0x1f)) +
              (short)(((int)(uint)*pbVar5 >> (DAT_00476118 & 0x1f)) << (DAT_00476124 & 0x1f));
LAB_0041731e:
      *in_EBX = sVar3;
      return;
    }
    if (DAT_004592ec != 0x18) {
      return;
    }
    *(char *)(in_EBX + 1) = *(char *)(DAT_004764a8 + iVar4);
    *(char *)((int)in_EBX + 1) = *(char *)(DAT_004764a8 + 1 + iVar4);
    local_14 = *(char *)(DAT_004764a8 + 2 + iVar4);
  }
LAB_004172b3:
  *(char *)in_EBX = local_14;
  return;
}


