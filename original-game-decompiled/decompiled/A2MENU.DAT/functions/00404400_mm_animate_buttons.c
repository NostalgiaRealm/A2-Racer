
/* ==== mm_animate_buttons @ 00404400 ==== 
 * signature: undefined __watcall mm_animate_buttons(void)
 * body: 00404400-0040455c
 */

void __watcall mm_animate_buttons(void)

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
    iVar2 = mm_af_image(0x1a,*(int *)((int)&DAT_00432fce + iVar5) >> 0x10);
    set_mem_image(0x7c,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mm_af_image(0x1b,*(int *)((int)&DAT_00432fe6 + iVar5) >> 0x10);
    set_mem_image(0xb0,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mm_af_image(0x1c,*(int *)((int)&DAT_00432ffe + iVar5) >> 0x10);
    set_mem_image(0xe4,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mm_af_image(0x1e,*(int *)((int)&DAT_00433016 + iVar5) >> 0x10);
    set_mem_image(0x116,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mm_af_image(0x1d,*(int *)((int)&DAT_0043302e + iVar5) >> 0x10);
    set_mem_image(0x14b,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mm_af_image(0x1f,*(int *)((int)&DAT_00433046 + iVar5) >> 0x10);
    uVar4 = 0;
    uVar6 = set_mem_image(0x17e,iVar2,bVar7);
    do {
      handle_win_msg((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
      DVar3 = GetTickCount();
      uVar6 = CONCAT44(extraout_EDX,DVar3 - DVar1);
    } while (DVar3 - DVar1 < 0x21);
    iVar5 = iVar5 + 2;
  } while (iVar5 != 0x18);
  show_mouse();
  return;
}


