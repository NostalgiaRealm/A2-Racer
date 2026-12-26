
/* ==== play_check_smacker @ 0042f5dd ==== 
 * signature: undefined __watcall play_check_smacker(void)
 * body: 0042f5dd-0042f640
 */

void __watcall play_check_smacker(void)

{
  int iVar1;
  
  if (*(int *)(DAT_00480f44 + 0xc) + -1 == *(int *)(DAT_00480f44 + 0x370)) {
    DAT_00480f4c = 0;
  }
  else {
    _SmackNextFrame_4(DAT_00480f44);
    if (DAT_00480f4c != 0) {
      while( true ) {
        iVar1 = _SmackWait_4(DAT_00480f44);
        if (((iVar1 == 0) || (DAT_00480f4c == 0)) || (DAT_00480f48 != 0)) break;
        check_smacker_keys(iVar1);
      }
    }
  }
  return;
}


