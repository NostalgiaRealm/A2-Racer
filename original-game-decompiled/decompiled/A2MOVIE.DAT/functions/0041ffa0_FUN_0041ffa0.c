
/* ==== FUN_0041ffa0 @ 0041ffa0 ==== 
 * signature: undefined __watcall FUN_0041ffa0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 0041ffa0-004201ae
 */

void __watcall
FUN_0041ffa0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *in_stack_00000008;
  byte *in_stack_0000000c;
  int *in_stack_00000010;
  int *in_stack_00000014;
  
  piVar6 = in_stack_00000014;
  *in_stack_00000014 = 0;
  *in_stack_00000010 = 1;
  if (in_stack_00000008 != (undefined4 *)0x0) {
    *in_stack_00000008 = in_stack_0000000c;
    in_stack_00000008 = in_stack_00000008 + 1;
  }
  if ((char)*param_5 == '\"') {
    bVar2 = *(byte *)((int)param_5 + 1);
    while ((pbVar7 = (byte *)((int)param_5 + 1), bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_0043f6a8 + bVar2 + 1) & 4) != 0) &&
         (*in_stack_00000014 = *in_stack_00000014 + 1, in_stack_0000000c != (byte *)0x0)) {
        *in_stack_0000000c = *pbVar7;
        in_stack_0000000c = in_stack_0000000c + 1;
        pbVar7 = (byte *)((int)param_5 + 2);
      }
      *in_stack_00000014 = *in_stack_00000014 + 1;
      if (in_stack_0000000c != (byte *)0x0) {
        *in_stack_0000000c = *pbVar7;
        in_stack_0000000c = in_stack_0000000c + 1;
      }
      param_5 = (int *)pbVar7;
      bVar2 = pbVar7[1];
    }
    *in_stack_00000014 = *in_stack_00000014 + 1;
    if (in_stack_0000000c != (byte *)0x0) {
      *in_stack_0000000c = 0;
      in_stack_0000000c = in_stack_0000000c + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = (byte *)((int)param_5 + 2);
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (in_stack_0000000c != (byte *)0x0) {
        *in_stack_0000000c = *(byte *)param_5;
        in_stack_0000000c = in_stack_0000000c + 1;
      }
      bVar2 = *(byte *)param_5;
      pbVar7 = (byte *)((int)param_5 + 1);
      in_stack_00000014 = (int *)(uint)bVar2;
      if ((*(byte *)((int)&DAT_0043f6a8 + (int)in_stack_00000014 + 1U) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (in_stack_0000000c != (byte *)0x0) {
          *in_stack_0000000c = *pbVar7;
          in_stack_0000000c = in_stack_0000000c + 1;
        }
        pbVar7 = (byte *)((int)param_5 + 2);
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00420079;
      param_5 = (int *)pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00420079:
      pbVar7 = pbVar7 + -1;
    }
    else if (in_stack_0000000c != (byte *)0x0) {
      in_stack_0000000c[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (in_stack_00000008 != (undefined4 *)0x0) {
      *in_stack_00000008 = in_stack_0000000c;
      in_stack_00000008 = in_stack_00000008 + 1;
    }
    *in_stack_00000010 = *in_stack_00000010 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (in_stack_0000000c != (byte *)0x0) {
          *in_stack_0000000c = 0x5c;
          in_stack_0000000c = in_stack_0000000c + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (in_stack_0000000c == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0043f6a8 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00420175;
        }
        if ((*(byte *)((int)&DAT_0043f6a8 + bVar2 + 1) & 4) != 0) {
          *in_stack_0000000c = bVar2;
          in_stack_0000000c = in_stack_0000000c + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *in_stack_0000000c = *pbVar7;
        in_stack_0000000c = in_stack_0000000c + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_00420175:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (in_stack_0000000c != (byte *)0x0) {
      *in_stack_0000000c = 0;
      in_stack_0000000c = in_stack_0000000c + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (in_stack_00000008 != (undefined4 *)0x0) {
    *in_stack_00000008 = 0;
  }
  *in_stack_00000010 = *in_stack_00000010 + 1;
  return;
}


