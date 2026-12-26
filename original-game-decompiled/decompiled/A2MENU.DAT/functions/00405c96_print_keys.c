
/* ==== print_keys @ 00405c96 ==== 
 * signature: undefined __watcall print_keys(void)
 * body: 00405c96-00405dab
 */

void __watcall print_keys(void)

{
  undefined4 uVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint in_EBX;
  uint uVar5;
  int iVar6;
  byte bVar7;
  
  hide_mouse();
  xvga_select_font((longlong *)0x3,extraout_EDX,in_EBX);
  iVar6 = 0;
  do {
    bVar7 = 2;
    if ((iVar6 < 0) || (iVar4 = iVar6, 3 < iVar6)) {
      iVar4 = 0;
    }
    iVar4 = (&DAT_0043374c)[iVar4 * 6];
    iVar2 = mc_af_image(0x34,0);
    set_mem_image(iVar4 + -8,iVar2,bVar7);
    uVar5 = 0xfaf0ff;
    xvga_set_font_colors(3,0);
    if ((iVar6 < 0) || (iVar4 = iVar6, 3 < iVar6)) {
      iVar4 = 0;
    }
    plVar3 = scan_2_ckey((longlong *)(&DAT_0043375c)[iVar4 * 6],extraout_EDX_00,uVar5);
    if ((iVar6 < 0) || (iVar4 = iVar6, 3 < iVar6)) {
      iVar4 = 0;
    }
    if ((iVar6 < 0) || (iVar2 = iVar6, 3 < iVar6)) {
      iVar2 = 0;
    }
    uVar1 = *(undefined4 *)((undefined8 *)(iVar2 * 0x18) + 0x866e9);
    iVar6 = iVar6 + 1;
    win_print_xy((undefined8 *)(iVar2 * 0x18),uVar1,(&PTR_DAT_004335f4)[(int)plVar3 * 2],
                 (&DAT_0043374c)[iVar4 * 6],0,uVar1,(byte *)(&DAT_0043374c)[iVar4 * 6]);
  } while (iVar6 < 4);
  show_mouse();
  return;
}


