
/* ==== mc_clear_text_bar @ 00405afa ==== 
 * signature: undefined __watcall mc_clear_text_bar(void)
 * body: 00405afa-00405b38
 */

void __watcall mc_clear_text_bar(void)

{
  int iVar1;
  byte bVar2;
  
  hide_mouse();
  bVar2 = 2;
  iVar1 = mc_af_image(0x27,7);
  set_mem_image(0x79,iVar1,bVar2);
  show_mouse();
  return;
}


