
/* ==== FUN_00426137 @ 00426137 ==== 
 * signature: undefined __watcall FUN_00426137(undefined4 param_1, uint param_2)
 * body: 00426137-004261a2;004261a6-004262f6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004261a3-004261a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00426137(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar4;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  byte *local_1c;
  
  local_1c = (byte *)0x0;
  if (DAT_00476fe0 != (byte *)0x0) {
    pbVar5 = DAT_00476fe0;
    if (DAT_00476fe4 == 0) {
      iVar2 = FUN_0042fc74(3,0xffffffff);
      pbVar4 = extraout_EDX;
      DAT_00476fe8 = iVar2;
    }
    else {
      DAT_00476fe8 = DAT_00459874;
      if (DAT_00459874 == -1) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)0xffffffff,param_2,(uint)DAT_00476fe0,in_ECX);
      }
      iVar2 = FUN_0042fb59(DAT_00459874,DAT_004576cc);
      pbVar4 = extraout_EDX_00;
    }
    for (iVar7 = 0; iVar7 < DAT_00476ffc; iVar7 = iVar7 + 1) {
      for (iVar6 = 0; iVar6 < DAT_00476ff8; iVar6 = iVar6 + 1) {
        uVar8 = FUN_004202c7(in_ECX,(uint)pbVar4,
                             (float)(DAT_004596e8 * iVar6) * (float)_DAT_0044faa6,
                             (float)((int)DAT_004596ec * iVar7) * (float)_DAT_0044faa6,DAT_004596d4)
        ;
        pbVar4 = DAT_00476ff4;
        if ((int)uVar8 == 0) {
          pbVar5 = local_1c + 1;
          iVar2 = DAT_00476ff8 * iVar7 + iVar6;
          pbVar1 = DAT_00476ff4 + iVar2 * 8;
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          in_ECX = extraout_ECX;
          local_1c = pbVar5;
        }
        else {
          in_ECX = DAT_004596ec;
          uVar3 = FUN_00426f39(iVar6 * DAT_004596e8);
          pbVar5 = DAT_00476ff4;
          *(undefined4 *)(DAT_00476ff4 + (DAT_00476ff8 * iVar7 + iVar6) * 8 + 4) = uVar3;
          pbVar4 = DAT_00476ff4;
          iVar2 = DAT_00476ff8 * iVar7 + iVar6;
          pbVar1 = DAT_00476ff4 + iVar2 * 8;
          pbVar1[0] = 1;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
        }
      }
    }
    uVar3 = debugmsg(iVar2,pbVar4,pbVar5);
    uVar3 = debugmsg(uVar3,local_1c,pbVar5);
    debugmsg(uVar3,extraout_EDX_01,pbVar5);
    debugmsg(DAT_00476ff8 * DAT_00476ffc,extraout_EDX_02,pbVar5);
    DAT_00477014 = 0;
    DAT_004596f0 = DAT_004596d8;
    DAT_00477018 = 0;
    DAT_004596f4 = DAT_004596dc;
  }
  return;
}


