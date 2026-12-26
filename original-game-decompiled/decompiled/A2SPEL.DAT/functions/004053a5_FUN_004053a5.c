
/* ==== FUN_004053a5 @ 004053a5 ==== 
 * signature: undefined __watcall FUN_004053a5(undefined4 param_1, undefined4 param_2)
 * body: 004053a5-00405409;0040540d-004054b8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040540a-0040540c
 */

void __watcall FUN_004053a5(byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *__return_storage_ptr__;
  undefined8 *puVar4;
  int iVar5;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  byte local_28 [20];
  undefined3 uVar6;
  
  pbVar9 = local_28;
  puVar3 = FUN_00423aeb((undefined8 *)param_1,param_2,param_2);
  iVar5 = DAT_00476774;
  __return_storage_ptr__ = (longlong *)((int)puVar3 * 0x4b);
  *(undefined1 *)(DAT_00476774 + 0x34 + (int)__return_storage_ptr__) = 1;
  pbVar7 = param_1;
  do {
    bVar1 = *pbVar7;
    uVar6 = (undefined3)((uint)__return_storage_ptr__ >> 8);
    __return_storage_ptr__ = (longlong *)CONCAT31(uVar6,bVar1);
    *pbVar9 = bVar1;
    if (bVar1 == 0) break;
    bVar1 = pbVar7[1];
    __return_storage_ptr__ = (longlong *)CONCAT31(uVar6,bVar1);
    pbVar7 = pbVar7 + 2;
    pbVar9[1] = bVar1;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  if (DAT_00473010 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar5,(uint)param_2,param_1);
  }
  puVar4 = FUN_0042438b((undefined8 *)0x1,iVar5,param_2);
  *(undefined8 **)(DAT_00476774 + (int)puVar3 * 0x4b) = puVar4;
  *(undefined4 *)(DAT_00476774 + 4 + (int)puVar3 * 0x4b) = 0;
  puVar3 = (undefined8 *)FUN_00428081(param_1,(int)puVar3);
  pcVar8 = &DAT_00441fd7;
  puVar4 = strstr_((undefined8 *)local_28,&DAT_00441fd5,param_2);
  pcVar10 = (char *)((int)puVar4 + 1);
  do {
    cVar2 = *pcVar8;
    *pcVar10 = cVar2;
    if (cVar2 == '\0') break;
    cVar2 = pcVar8[1];
    pcVar8 = pcVar8 + 2;
    pcVar10[1] = cVar2;
    pcVar10 = pcVar10 + 2;
  } while (cVar2 != '\0');
  FUN_0040c924(puVar3,local_28);
  iVar5 = DAT_00476774 + (int)puVar3 * 0x4b;
  if (*(char *)(iVar5 + 0x34) != '\0') {
    *(undefined1 *)(iVar5 + 0x34) = 0;
    FUN_004244ae();
  }
  return;
}


