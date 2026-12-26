
/* ==== mc_display_tableau @ 00406fe2 ==== 
 * signature: undefined __watcall mc_display_tableau(void)
 * body: 00406fe2-0040707a
 */

void __watcall mc_display_tableau(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = 0;
  if (DAT_00437224._2_2_ != 0) {
    if (DAT_00437224._2_2_ < 2) {
      iVar2 = 1;
    }
    else if (DAT_00437224._2_2_ == 2) {
      iVar2 = 2;
    }
  }
  hide_mouse();
  bVar3 = 2;
  iVar1 = mo_af_image(0x35,iVar2);
  set_mem_image(0x70,iVar1,bVar3);
  bVar3 = 2;
  iVar2 = mo_af_image(0x35,iVar2);
  set_mem_image(0x70,iVar2,bVar3);
  mc_display_inhoud();
  mc_display_snd_setting();
  show_mouse();
  return;
}


