
/* ==== FUN_004073d4 @ 004073d4 ==== 
 * signature: undefined __watcall FUN_004073d4(void)
 * body: 004073d4-004073fd
 */

/* WARNING: Removing unreachable block (ram,0x0040785a) */
/* WARNING: Removing unreachable block (ram,0x0040786a) */
/* WARNING: Removing unreachable block (ram,0x00407874) */
/* WARNING: Removing unreachable block (ram,0x00407877) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004073d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  byte *in_EBX;
  int iVar3;
  int iStack00000008;
  
  focus_control();
  snd_play();
  snd_wait();
  iStack00000008 = extraout_EDX_02;
  uVar2 = make_bmp_screen_shot();
  uVar1 = mo_close_screen(uVar2,extraout_EDX_01);
  iVar3 = ram0x00437222;
  uVar2 = extraout_EDX;
  if (iStack00000008 != 0) {
    load_tmp_optie(s_Opties_TMP_0042836c,extraout_EDX);
    iVar3 = iVar3 >> 0x10;
    if (((ram0x00437222 >> 0x10 == 0) || (ram0x00437222 >> 0x10 == 3)) &&
       ((iVar3 == 1 || (iVar3 == 2)))) {
      snd_play_looping();
    }
    if (((ram0x00437222 >> 0x10 == 1) || (ram0x00437222 >> 0x10 == 2)) &&
       ((iVar3 == 0 || (iVar3 == 3)))) {
      snd_stop();
    }
    uVar1 = snd_set_volume();
    uVar2 = extraout_EDX_00;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar1,uVar2,in_EBX);
}


