
/* ==== mc_animate_open_textbox @ 00405f26 ==== 
 * signature: undefined __watcall mc_animate_open_textbox(void)
 * body: 00405f26-00405f8c
 */

void __watcall mc_animate_open_textbox(void)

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
    iVar2 = mc_af_image(0x27,iVar5);
    uVar4 = 0x17;
    uVar6 = set_mem_image(0x79,iVar2,bVar7);
    do {
      handle_win_msg((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
      DVar3 = GetTickCount();
      uVar6 = CONCAT44(extraout_EDX,DVar3 - DVar1);
    } while (DVar3 - DVar1 < 0x21);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  show_mouse();
  return;
}


