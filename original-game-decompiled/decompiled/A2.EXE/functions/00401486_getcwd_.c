
/* ==== getcwd_ @ 00401486 ==== 
 * signature: undefined4 * __watcall getcwd_(undefined4 param_1, uint param_2)
 * body: 00401486-004014fe
 */

undefined4 * __watcall getcwd_(undefined8 *param_1,uint param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  CHAR *pCVar5;
  undefined8 *puVar6;
  byte bVar7;
  CHAR aCStack_114 [260];
  
  bVar7 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_114);
  if (DVar1 == 0) {
    __set_errno_nt_((undefined8 *)0x0,extraout_EDX,param_1);
  }
  else {
    if (param_1 == (undefined8 *)0x0) {
      param_1 = malloc_((undefined8 *)(DVar1 + 1),extraout_EDX,0);
      if (param_1 != (undefined8 *)0x0) {
LAB_004014d7:
        pCVar5 = aCStack_114;
        puVar6 = param_1;
        for (uVar3 = DVar1 + 1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)puVar6 = *(undefined4 *)pCVar5;
          pCVar5 = (CHAR *)((int)pCVar5 + ((uint)bVar7 * -2 + 1) * 4);
          puVar6 = (undefined8 *)((int)puVar6 + (uint)bVar7 * -8 + 4);
        }
        for (uVar3 = DVar1 + 1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(CHAR *)puVar6 = *pCVar5;
          pCVar5 = (CHAR *)((int)pCVar5 + (uint)bVar7 * -2 + 1);
          puVar6 = (undefined8 *)((int)puVar6 + (uint)bVar7 * -2 + 1);
        }
        return (undefined4 *)param_1;
      }
      uVar2 = 5;
      uVar4 = extraout_EDX_00;
    }
    else {
      if (DVar1 <= param_2) goto LAB_004014d7;
      uVar2 = 0xe;
      uVar4 = extraout_EDX;
    }
    __set_errno_(uVar2,uVar4);
  }
  return (undefined4 *)0x0;
}


