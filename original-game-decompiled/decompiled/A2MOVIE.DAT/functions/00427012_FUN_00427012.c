
/* ==== FUN_00427012 @ 00427012 ==== 
 * signature: int __watcall FUN_00427012(byte * param_1)
 * body: 00427012-0042701f
 */

int __watcall FUN_00427012(byte *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  LPWSTR pWVar8;
  byte *pbVar9;
  byte bVar10;
  char *in_stack_00000004;
  
  bVar10 = 0;
  if (((DAT_0043f53c != (LPWSTR)0x0) ||
      (((DAT_0043f544 == 0 || (iVar3 = FUN_00427530(), iVar3 == 0)) && (DAT_0043f53c != (LPWSTR)0x0)
       ))) && (in_stack_00000004 != (char *)0x0)) {
    uVar4 = 0xffffffff;
    pbVar7 = *(byte **)DAT_0043f53c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *in_stack_00000004;
      in_stack_00000004 = in_stack_00000004 + (uint)bVar10 * -2 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar4 - 1;
    pWVar8 = DAT_0043f53c;
    if (pbVar7 != (byte *)0x0) {
      do {
        uVar6 = 0xffffffff;
        pbVar9 = pbVar7;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar2 = *pbVar9;
          pbVar9 = pbVar9 + (uint)bVar10 * -2 + 1;
        } while (bVar2 != 0);
        if (((uVar5 < ~uVar6 - 1) && (pbVar7[uVar5] == 0x3d)) &&
           (iVar3 = FUN_004274f0((byte *)0x0,pbVar7,pWVar8), iVar3 == 0)) {
          return ~uVar4 + *(int *)pWVar8;
        }
        pbVar7 = *(byte **)(pWVar8 + 2);
        pWVar8 = pWVar8 + 2;
        if (pbVar7 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}


