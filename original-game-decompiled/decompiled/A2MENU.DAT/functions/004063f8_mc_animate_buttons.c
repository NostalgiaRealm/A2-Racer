
/* ==== mc_animate_buttons @ 004063f8 ==== 
 * signature: undefined __watcall mc_animate_buttons(void)
 * body: 004063f8-00406490
 */

void __watcall mc_animate_buttons(void)

{
  DWORD DVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  
  hide_mouse();
  iVar5 = 0;
  do {
    DVar1 = GetTickCount();
    bVar7 = 2;
    iVar2 = mc_af_image(0x2a,*(int *)((int)&PTR_s_MC_08_wav_004337e4 + iVar5 + 2) >> 0x10);
    set_mem_image(0x14b,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mc_af_image(0x2b,*(int *)((int)&DAT_004337f6 + iVar5) >> 0x10);
    uVar4 = 0;
    uVar6 = set_mem_image(0x17e,iVar2,bVar7);
    do {
      handle_win_msg((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
      DVar3 = GetTickCount();
      uVar6 = CONCAT44(extraout_EDX,DVar3 - DVar1);
    } while (DVar3 - DVar1 < 0x21);
    iVar5 = iVar5 + 2;
  } while (iVar5 != 0x10);
  show_mouse();
  return;
}


