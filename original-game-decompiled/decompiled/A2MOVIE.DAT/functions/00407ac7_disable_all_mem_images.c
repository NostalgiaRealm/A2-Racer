
/* ==== disable_all_mem_images @ 00407ac7 ==== 
 * signature: undefined disable_all_mem_images(void)
 * body: 00407ac7-00407ae8;00407aea-00407b28;00407b9e-00407bd9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall disable_all_mem_images(int param_1)

{
  int iVar1;
  char *pcVar2;
  int unaff_EDI;
  
  iVar1 = (**(code **)(param_1 + 0x14))();
  if (iVar1 != unaff_EDI) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  _DAT_0042e108 = DAT_0042e100;
  _DAT_0042e10c = DAT_0042e104;
  DAT_0042e100 = DAT_0043e9d4;
  DAT_0042e104 = DAT_0043e9d8;
  return;
}


