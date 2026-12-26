
/* ==== FUN_00421720 @ 00421720 ==== 
 * signature: int * __watcall FUN_00421720(int * param_1, uint param_2)
 * body: 00421720-004218b9
 */

int * __watcall FUN_00421720(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *extraout_EDX;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  byte *in_stack_00000004;
  uint in_stack_00000008;
  int local_8;
  uint local_4;
  
  bVar9 = 0;
  if (in_stack_00000004 == (byte *)0x0) {
    piVar1 = (int *)FUN_00420d40(in_stack_00000008);
    return piVar1;
  }
  if (in_stack_00000008 == 0) {
    FUN_0041ed70((undefined *)param_1);
    return (int *)0x0;
  }
  if (in_stack_00000008 < 0xffffffe1) {
    if (in_stack_00000008 == 0) {
      in_stack_00000008 = 0x10;
    }
    else {
      in_stack_00000008 = in_stack_00000008 + 0xf & 0xfffffff0;
    }
  }
  do {
    pbVar6 = (byte *)0x0;
    if (in_stack_00000008 < 0xffffffe1) {
      pbVar2 = (byte *)FUN_004230e0((undefined *)param_1,&local_4,(uint *)0x0);
      if (pbVar2 == (byte *)0x0) {
        pbVar6 = HeapReAlloc(DAT_00440a64,0,in_stack_00000004,in_stack_00000008);
        goto LAB_0042188a;
      }
      if ((in_stack_00000008 < DAT_0043d3ac) &&
         (iVar3 = FUN_00423560(local_8,extraout_EDX,pbVar6,local_4), pbVar6 = in_stack_00000004,
         iVar3 == 0)) {
        pbVar6 = (byte *)FUN_004231a0(0);
        if (pbVar6 != (byte *)0x0) {
          uVar5 = (uint)*pbVar2 << 4;
          if (in_stack_00000008 <= (uint)*pbVar2 << 4) {
            uVar5 = in_stack_00000008;
          }
          pbVar7 = in_stack_00000004;
          pbVar8 = pbVar6;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
            pbVar7 = pbVar7 + (uint)bVar9 * -8 + 4;
            pbVar8 = pbVar8 + (uint)bVar9 * -8 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar8 = *pbVar7;
            pbVar7 = pbVar7 + (uint)bVar9 * -2 + 1;
            pbVar8 = pbVar8 + (uint)bVar9 * -2 + 1;
          }
          FUN_00423140((int)pbVar2,local_4,pbVar6);
          goto LAB_0042181f;
        }
      }
      else {
LAB_0042181f:
        if (pbVar6 != (byte *)0x0) {
          return (int *)pbVar6;
        }
      }
      pbVar6 = HeapAlloc(DAT_00440a64,0,in_stack_00000008);
      if (pbVar6 != (byte *)0x0) {
        uVar5 = (uint)*pbVar2 << 4;
        if (in_stack_00000008 <= (uint)*pbVar2 << 4) {
          uVar5 = in_stack_00000008;
        }
        pbVar7 = in_stack_00000004;
        pbVar8 = pbVar6;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
          pbVar7 = pbVar7 + (uint)bVar9 * -8 + 4;
          pbVar8 = pbVar8 + (uint)bVar9 * -8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar8 = *pbVar7;
          pbVar7 = pbVar7 + (uint)bVar9 * -2 + 1;
          pbVar8 = pbVar8 + (uint)bVar9 * -2 + 1;
        }
        FUN_00423140((int)pbVar2,local_4,pbVar6);
        goto LAB_0042188a;
      }
    }
    else {
LAB_0042188a:
      if (pbVar6 != (byte *)0x0) {
        return (int *)pbVar6;
      }
    }
    if (DAT_0043f928 == 0) {
      return (int *)0x0;
    }
    param_1 = (int *)FUN_00423ea0(DAT_0043f928);
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
  } while( true );
}


