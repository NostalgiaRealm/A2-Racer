
/* ==== mc_display_detail @ 00406c0b ==== 
 * signature: undefined __watcall mc_display_detail(void)
 * body: 00406c0b-00406d11
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall mc_display_detail(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 2;
  iVar1 = mo_af_image(0x44,0);
  set_mem_image(0x164,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x44,1);
  set_mem_image(0x164,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x44,2);
  set_mem_image(0x179,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x0043722a >> 0x10 == 1));
  set_mem_image(0x165,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x0043722a >> 0x10 == 0));
  set_mem_image(0x17a,iVar1,bVar2);
  return;
}


