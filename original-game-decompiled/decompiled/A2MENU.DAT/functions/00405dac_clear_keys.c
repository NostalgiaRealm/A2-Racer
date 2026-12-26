
/* ==== clear_keys @ 00405dac ==== 
 * signature: undefined __watcall clear_keys(void)
 * body: 00405dac-00405e29
 */

void __watcall clear_keys(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  mc_clear_text_bar();
  hide_mouse();
  iVar3 = 0;
  do {
    bVar4 = 2;
    if ((iVar3 < 0) || (iVar1 = iVar3, 3 < iVar3)) {
      iVar1 = 0;
    }
    iVar1 = (&DAT_0043374c)[iVar1 * 6];
    iVar2 = mc_af_image(0x34,0);
    iVar3 = iVar3 + 1;
    set_mem_image(iVar1 + -8,iVar2,bVar4);
  } while (iVar3 < 4);
  show_mouse();
  return;
}


