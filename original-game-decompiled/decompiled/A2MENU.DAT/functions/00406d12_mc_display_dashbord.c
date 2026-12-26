
/* ==== mc_display_dashbord @ 00406d12 ==== 
 * signature: undefined __watcall mc_display_dashbord(void)
 * body: 00406d12-00406e13
 */

void __watcall mc_display_dashbord(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 2;
  iVar1 = mo_af_image(0x46,0);
  set_mem_image(0x164,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x46,1);
  set_mem_image(0x164,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x46,2);
  set_mem_image(0x179,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(DAT_00437228 >> 0x10 == 1));
  set_mem_image(0x165,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(DAT_00437228 >> 0x10 == 0));
  set_mem_image(0x17a,iVar1,bVar2);
  return;
}


