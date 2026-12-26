
/* ==== reset_anim_base @ 0042afac ==== 
 * signature: undefined __watcall reset_anim_base(void)
 * body: 0042afac-0042afd6
 */

void __watcall reset_anim_base(void)

{
  int iVar1;
  int iVar2;
  
  DAT_00480d4c = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_0047710c + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 40000);
  DAT_00480d50 = 1;
  return;
}


