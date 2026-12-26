
/* ==== FUN_0042bfee @ 0042bfee ==== 
 * signature: int __watcall FUN_0042bfee(undefined4 param_1, int param_2)
 * body: 0042bfee-0042c034;0042c038-0042c087;0042c08b-0042c150
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042c035-0042c037 0042c088-0042c08a
 */

int __watcall FUN_0042bfee(byte *param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  HLOCAL pvVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *extraout_ECX;
  undefined8 *puVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar8;
  int iVar9;
  int extraout_EDX_01;
  undefined4 in_EBX;
  
  puVar3 = FUN_0042bfcd((undefined8 *)param_1,param_2,in_EBX);
  pvVar4 = LocalAlloc(0x40,(int)param_1 << 2);
  plVar1 = DAT_00480d6c;
  *(HLOCAL *)((int)puVar3 * 0x11 + 4U + (int)DAT_00480d6c) = pvVar4;
  if (pvVar4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,0,(int)puVar3 * 0x11,extraout_ECX);
  }
  debugmsg(plVar1,pvVar4,param_1);
  pbVar5 = LocalAlloc(0x40,param_2 << 2);
  plVar2 = DAT_00480d6c;
  plVar1 = (longlong *)((int)puVar3 * 0x11);
  *(byte **)((int)DAT_00480d6c + 0xc + (int)plVar1) = pbVar5;
  if (pbVar5 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,plVar2,0,(byte *)0x0);
  }
  puVar7 = puVar3;
  puVar6 = (undefined8 *)debugmsg(plVar1,0,pbVar5);
  puVar7 = puVar3 + (int)puVar7 * 2;
  iVar8 = extraout_EDX;
  while (iVar8 < (int)param_1 * 4) {
    puVar6 = FUN_00425e1a(puVar6,iVar8,pbVar5);
    *(undefined8 **)(extraout_EDX_00 + *(int *)((int)puVar7 + 4 + (int)DAT_00480d6c)) = puVar6;
    pbVar5 = DAT_004767c8;
    puVar6 = (undefined8 *)
             (*(int *)(extraout_EDX_00 + *(int *)((int)puVar7 + 4 + (int)DAT_00480d6c)) * 0x21);
    (DAT_004767c8 + 0x20)[(int)puVar6] = 1;
    iVar8 = extraout_EDX_00 + 4;
  }
  iVar8 = (int)puVar3 * 0x11;
  iVar9 = 0;
  while (iVar9 < param_2 * 4) {
    puVar6 = FUN_0042c9fe(puVar6,iVar9,pbVar5);
    *(undefined8 **)(extraout_EDX_01 + *(int *)(iVar8 + 0xc + (int)DAT_00480d6c)) = puVar6;
    puVar6 = DAT_00480d7c;
    pbVar5 = (byte *)(*(int *)(extraout_EDX_01 + *(int *)(iVar8 + 0xc + (int)DAT_00480d6c)) * 9);
    (pbVar5 + 8)[(int)DAT_00480d7c] = 1;
    iVar9 = extraout_EDX_01 + 4;
  }
  *(byte **)(iVar8 + (int)DAT_00480d6c) = param_1;
  *(int *)(iVar8 + 8 + (int)DAT_00480d6c) = param_2;
  *(undefined1 *)(iVar8 + 0x10 + (int)DAT_00480d6c) = 1;
  return (int)puVar3;
}


