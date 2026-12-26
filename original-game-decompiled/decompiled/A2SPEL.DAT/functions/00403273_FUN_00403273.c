
/* ==== FUN_00403273 @ 00403273 ==== 
 * signature: undefined __watcall FUN_00403273(void)
 * body: 00403273-004034ba
 */

void __watcall FUN_00403273(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar2 = DAT_0045b2b4 + 1;
  iVar1 = DAT_0045b2b4 + -1;
  if (in_EAX < 2) {
    if ((in_EAX == 1) && (DAT_00457754 != 0)) {
      if (DAT_00457754 < 2) {
        if (DAT_0045b2b4 < DAT_0045b2b8 + -1) {
          DAT_0045b2b4 = iVar2;
        }
      }
      else {
        if (DAT_00457754 != 2) goto LAB_004033c2;
        if (0 < DAT_0045b2b4) {
          DAT_0045b2b4 = iVar1;
        }
      }
      iVar4 = 6000;
      iVar3 = 300;
    }
    goto LAB_004033c2;
  }
  if (in_EAX < 3) {
    if (DAT_00457754 == 0) goto LAB_004033c2;
    if (1 < DAT_00457754) {
      if (((DAT_00457754 == 2) && (DAT_0045b2b4 < DAT_004729c0)) &&
         (DAT_0045b2b4 = DAT_0045b2b4 + 4, DAT_004729c0 < DAT_0045b2b4)) {
        DAT_0045b2b4 = DAT_004729c0;
      }
      goto LAB_004033c2;
    }
    if (DAT_0045b2b4 <= DAT_004729c0) goto LAB_004033c2;
    DAT_0045b2b4 = DAT_0045b2b4 + -4;
    iVar2 = DAT_0045b2b4 - DAT_004729c0;
  }
  else {
    if ((in_EAX != 3) || (DAT_00457754 == 0)) goto LAB_004033c2;
    if (1 < DAT_00457754) {
      if (((DAT_00457754 == 2) && (DAT_0045b2b4 < DAT_004729c0)) &&
         (DAT_0045b2b4 = iVar2, DAT_004729c0 < iVar2)) {
        DAT_0045b2b4 = DAT_004729c0;
      }
      goto LAB_004033c2;
    }
    if (DAT_0045b2b4 <= DAT_004729c0) goto LAB_004033c2;
    iVar2 = iVar1 - DAT_004729c0;
    DAT_0045b2b4 = iVar1;
  }
  if (SBORROW4(DAT_0045b2b4,DAT_004729c0) != iVar2 < 0) {
    DAT_0045b2b4 = DAT_004729c0;
  }
LAB_004033c2:
  if (DAT_0045b2b0 != *(int *)(&DAT_0045b2c4 + DAT_0045b2b4 * 0xc)) {
    FUN_00402ed6(*(int *)(&DAT_0045b2c4 + DAT_0045b2b4 * 0xc),DAT_0045b2b0);
  }
  DAT_0045b2ac = *(int *)(&DAT_0045b2bc + DAT_0045b2b4 * 0xc);
  DAT_0045b260 = (&DAT_0045b2c0)[DAT_0045b2b4 * 3];
  DAT_0045b2b0 = *(int *)(&DAT_0045b2c4 + DAT_0045b2b4 * 0xc);
  if ((DAT_00458c40 != 0) && (DAT_00458c50 != 0)) {
    set_sound_buffer_freq(DAT_0045777a,(&DAT_004729c8)[DAT_0045b2ac * 2] + iVar4);
    set_sound_buffer_vol
              (DAT_0045777a,
               (((&DAT_004729cc)[DAT_0045b2ac * 2] + iVar3) - DAT_00458c30) - DAT_00458c48);
    set_sound_buffer_freq(DAT_00457767,(&DAT_00472ce8)[DAT_0045b2ac * 2]);
    set_sound_buffer_vol
              (DAT_00457767,((&DAT_00472cec)[DAT_0045b2ac * 2] - DAT_00458c30) - DAT_00458c48);
    FUN_00403f56();
    return;
  }
  return;
}


