
/* ==== FUN_00414ee1 @ 00414ee1 ==== 
 * signature: undefined4 __watcall FUN_00414ee1(void)
 * body: 00414ee1-00414f3d;00414f3f-00414f42
 */

undefined4 __watcall FUN_00414ee1(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = &DAT_004358c8;
  while ((*puVar3 == 0xffffffff || (iVar1 = FUN_0040b0e0(*puVar3), iVar1 == 0))) {
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + 1;
    if (0x4358ef < (int)puVar3) {
      return 0;
    }
  }
  iVar4 = FUN_0040b0e0((&DAT_004358c8)[iVar4]);
  while (iVar4 != 0) {
    uVar2 = FUN_00401a40();
    iVar4 = FUN_0040b0e0(uVar2);
  }
  return 1;
}


