
/* ==== mc_display_snd_setting @ 00406eb0 ==== 
 * signature: undefined __watcall mc_display_snd_setting(void)
 * body: 00406eb0-00406fe1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall mc_display_snd_setting(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_EDX;
  byte bVar4;
  
  hide_mouse();
  bVar4 = 2;
  iVar1 = mo_af_image(0x36,extraout_EDX);
  set_mem_image(0x78,iVar1,bVar4);
  if (ram0x00437222 >> 0x10 != 2) {
    iVar1 = 0;
    do {
      if (((short)DAT_00437230 < iVar1) || (ram0x00437222 >> 0x10 == 1)) {
        uVar3 = 0x38;
      }
      else {
        uVar3 = 0x37;
      }
      bVar4 = 2;
      iVar2 = mo_af_image(uVar3,iVar1);
      set_mem_image(0x9f,iVar2,bVar4);
      if ((DAT_00437230._2_2_ < iVar1) || (ram0x00437222 >> 0x10 == 3)) {
        uVar3 = 0x38;
      }
      else {
        uVar3 = 0x37;
      }
      bVar4 = 2;
      iVar2 = mo_af_image(uVar3,iVar1);
      iVar1 = iVar1 + 1;
      set_mem_image(0xe5,iVar2,bVar4);
    } while (iVar1 < 5);
  }
  blt_scr_2_scr(0x78,0,0xcb,0xf8);
  show_mouse();
  return;
}


