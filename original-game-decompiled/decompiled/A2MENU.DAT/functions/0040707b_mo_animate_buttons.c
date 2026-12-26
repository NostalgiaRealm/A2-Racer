
/* ==== mo_animate_buttons @ 0040707b ==== 
 * signature: undefined __watcall mo_animate_buttons(void)
 * body: 0040707b-00407113
 */

void __watcall mo_animate_buttons(void)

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
    iVar2 = mo_af_image(0x3f,*(int *)((int)&DAT_0043408e + iVar5) >> 0x10);
    set_mem_image(0x14b,iVar2,bVar7);
    bVar7 = 2;
    iVar2 = mo_af_image(0x40,*(int *)((int)&DAT_0043409e + iVar5) >> 0x10);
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


