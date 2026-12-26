
/* ==== reset_anim_base @ 00416f44 ==== 
 * signature: undefined __watcall reset_anim_base(void)
 * body: 00416f44-00416f6e
 */

void __watcall reset_anim_base(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004423d8 = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_00438798 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 40000);
  DAT_004423dc = 1;
  return;
}


