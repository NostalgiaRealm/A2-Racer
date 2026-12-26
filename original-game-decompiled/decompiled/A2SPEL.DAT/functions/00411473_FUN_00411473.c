
/* ==== FUN_00411473 @ 00411473 ==== 
 * signature: undefined __watcall FUN_00411473(void)
 * body: 00411473-004114b9
 */

void __watcall FUN_00411473(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined8 *)(DAT_0047657c / (DAT_0045b018 * 2));
  iVar4 = DAT_0047657c % (DAT_0045b018 * 2);
  uVar3 = 0;
  puVar2 = puVar1;
  iVar5 = 0;
  while (iVar5 < DAT_0045b018) {
    puVar2 = rand_(puVar2,iVar4,iVar5);
    uVar3 = (int)puVar1 + uVar3 + (int)puVar2 % (int)puVar1;
    iVar6 = iVar5 + 1;
    puVar2 = (undefined8 *)FUN_00411aa9(iVar5,uVar3);
    iVar4 = extraout_EDX;
    iVar5 = iVar6;
  }
  return;
}


