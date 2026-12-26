
/* ==== FUN_00407410 @ 00407410 ==== 
 * signature: undefined __watcall FUN_00407410(void)
 * body: 00407410-0040746e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_00407410(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  int iVar5;
  int unaff_ESI;
  short *psVar6;
  byte bVar7;
  
  bVar7 = 0;
  uVar3 = snd_play();
  uVar3 = wait_form_key_released(uVar3,extraout_EDX_02);
  wait_enter_pressed(uVar3,extraout_EDX_03);
  snd_set_volume();
  play_help(&DAT_00434060,1);
  snd_set_volume();
  snd_wait();
  do {
    uVar3 = make_bmp_screen_shot();
    if (unaff_ESI == 0) {
      uVar2 = mo_close_screen(uVar3,extraout_EDX_01);
      iVar5 = ram0x00437222;
      uVar3 = extraout_EDX;
      if (param_6 != 0) {
        load_tmp_optie(s_Opties_TMP_0042836c,extraout_EDX);
        iVar5 = iVar5 >> 0x10;
        if (((ram0x00437222 >> 0x10 == 0) || (ram0x00437222 >> 0x10 == 3)) &&
           ((iVar5 == 1 || (iVar5 == 2)))) {
          snd_play_looping();
        }
        if (((ram0x00437222 >> 0x10 == 1) || (ram0x00437222 >> 0x10 == 2)) &&
           ((iVar5 == 0 || (iVar5 == 3)))) {
          snd_stop();
        }
        uVar2 = snd_set_volume();
        uVar3 = extraout_EDX_00;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(uVar2,uVar3,param_3);
    }
    uVar4 = handle_form(uVar3,extraout_EDX_01);
  } while (0x2712 < uVar4);
  iVar5 = 0x18;
  psVar6 = &DAT_004071b4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + (uint)bVar7 * -2 + 1;
  } while ((short)uVar4 != sVar1);
                    /* WARNING: Could not recover jumptable at 0x00407877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_004071e2 + iVar5 * 4))();
  return;
}


