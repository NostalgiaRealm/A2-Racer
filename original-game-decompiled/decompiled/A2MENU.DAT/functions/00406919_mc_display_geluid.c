
/* ==== mc_display_geluid @ 00406919 ==== 
 * signature: undefined __watcall mc_display_geluid(void)
 * body: 00406919-00406b08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall mc_display_geluid(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 2;
  iVar1 = mo_af_image(0x43,0);
  set_mem_image(0xf5,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x43,1);
  set_mem_image(0xf5,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x43,2);
  set_mem_image(0x10a,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x43,3);
  set_mem_image(0x11f,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x43,4);
  set_mem_image(0x134,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437222 >> 0x10 == 1));
  set_mem_image(0xf6,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437222 >> 0x10 == 3));
  set_mem_image(0x10b,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437222 >> 0x10 == 0));
  set_mem_image(0x120,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = mo_af_image(0x3b,(uint)(ram0x00437222 >> 0x10 == 2));
  set_mem_image(0x135,iVar1,bVar2);
  return;
}


