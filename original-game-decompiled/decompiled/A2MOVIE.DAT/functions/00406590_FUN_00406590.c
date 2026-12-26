
/* ==== FUN_00406590 @ 00406590 ==== 
 * signature: int __watcall FUN_00406590(int param_1)
 * body: 00406590-0040659d
 */

int __watcall FUN_00406590(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  undefined4 unaff_EDI;
  undefined4 **ppuVar5;
  undefined4 *puStack_84;
  undefined4 local_70 [28];
  
  puVar1 = (undefined4 *)(in_ECX + 0xfc);
  local_70[0] = 4;
  puStack_84 = puVar1;
  iVar3 = (**(code **)(*DAT_0043e428 + 0x30))(DAT_0043e428,local_70);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  puVar2 = (undefined4 *)(in_ECX + 0x100);
  iVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00429848,puVar2);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  ppuVar5 = &puStack_84;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar5 = (undefined4 *)0x0;
    ppuVar5 = ppuVar5 + 1;
  }
  puStack_84 = (undefined4 *)0x6c;
  (**(code **)(*(int *)*puVar2 + 0x58))((int *)*puVar2,&puStack_84);
  *(undefined4 *)(in_ECX + 0x10) = unaff_EDI;
  *(undefined4 **)(in_ECX + 0xc) = puStack_84;
  FUN_0040d000((void *)(in_ECX + 0x20),(int *)*puVar2);
  iVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00429838,in_ECX + 0x104);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  iVar3 = FUN_0040dde0(&DAT_0043def8,in_ECX);
  *(int *)(in_ECX + 0x18) = iVar3;
  *(undefined4 *)(in_ECX + 8) = 1;
  FUN_004053a0(iVar3);
  return 0;
}


