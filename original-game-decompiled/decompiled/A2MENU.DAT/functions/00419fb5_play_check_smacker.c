
/* ==== play_check_smacker @ 00419fb5 ==== 
 * signature: undefined __watcall play_check_smacker(void)
 * body: 00419fb5-0041a018
 */

void __watcall play_check_smacker(void)

{
  int iVar1;
  
  if (*(int *)(DAT_004427d4 + 0xc) + -1 == *(int *)(DAT_004427d4 + 0x370)) {
    DAT_004427dc = 0;
  }
  else {
    _SmackNextFrame_4(DAT_004427d4);
    if (DAT_004427dc != 0) {
      while( true ) {
        iVar1 = _SmackWait_4(DAT_004427d4);
        if (((iVar1 == 0) || (DAT_004427dc == 0)) || (DAT_004427d8 != 0)) break;
        check_smacker_keys(iVar1);
      }
    }
  }
  return;
}


