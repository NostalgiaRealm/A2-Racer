
/* ==== mc_display_horizon @ 00406b09 ==== 
 * signature: undefined __watcall mc_display_horizon(void)
 * body: 00406b09-00406c0a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall mc_display_horizon(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 2;
  iVar1 = mo_af_image(0x45,0);
  set_mem_image(0xa4,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x45,1);
  set_mem_image(0xa4,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x45,2);
  set_mem_image(0xb8,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437226 >> 0x10 == 1));
  set_mem_image(0xa5,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437226 >> 0x10 == 0));
  set_mem_image(0xb9,iVar1,bVar2);
  return;
}


