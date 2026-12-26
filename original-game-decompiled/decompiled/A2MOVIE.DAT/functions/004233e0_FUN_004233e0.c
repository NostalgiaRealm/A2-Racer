
/* ==== FUN_004233e0 @ 004233e0 ==== 
 * signature: int __watcall FUN_004233e0(int * param_1, uint param_2, uint param_3)
 * body: 004233e0-00423551
 */

int __watcall FUN_004233e0(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int *in_stack_00000004;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  
  pbVar2 = (byte *)*in_stack_00000004;
  if (in_stack_0000000c <= (uint)in_stack_00000004[1]) {
    *pbVar2 = (byte)in_stack_0000000c;
    if (pbVar2 + in_stack_0000000c < in_stack_00000004 + 0x3e) {
      *in_stack_00000004 = *in_stack_00000004 + in_stack_0000000c;
      in_stack_00000004[1] = in_stack_00000004[1] - in_stack_0000000c;
    }
    else {
      in_stack_00000004[1] = 0;
      *in_stack_00000004 = (int)(in_stack_00000004 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)in_stack_00000004 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[in_stack_00000004[1]] != 0) {
    pbVar6 = pbVar2 + in_stack_00000004[1];
  }
  if (pbVar6 + in_stack_0000000c < in_stack_00000004 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (in_stack_0000000c <= uVar5) {
          if (in_stack_00000004 + 0x3e <= pbVar6 + in_stack_0000000c) {
            *in_stack_00000004 = (int)(in_stack_00000004 + 2);
            goto LAB_0042352f;
          }
          *in_stack_00000004 = (int)(pbVar6 + in_stack_0000000c);
          in_stack_00000004[1] = uVar5 - in_stack_0000000c;
          goto LAB_00423536;
        }
        if (pbVar6 == pbVar2) {
          in_stack_00000004[1] = uVar5;
        }
        else {
          in_stack_00000008 = in_stack_00000008 - uVar5;
          if (in_stack_00000008 < in_stack_0000000c) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + in_stack_0000000c < in_stack_00000004 + 0x3e);
  }
  pbVar3 = (byte *)(in_stack_00000004 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + in_stack_0000000c < in_stack_00000004 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (in_stack_0000000c <= uVar5) {
          if (pbVar6 + in_stack_0000000c < in_stack_00000004 + 0x3e) {
            *in_stack_00000004 = (int)(pbVar6 + in_stack_0000000c);
            in_stack_00000004[1] = uVar5 - in_stack_0000000c;
          }
          else {
            *in_stack_00000004 = (int)pbVar3;
LAB_0042352f:
            in_stack_00000004[1] = 0;
          }
LAB_00423536:
          *pbVar6 = (byte)in_stack_0000000c;
          return (int)(pbVar6 + 8) * 0x10 + (int)in_stack_00000004 * -0xf;
        }
        in_stack_00000008 = in_stack_00000008 - uVar5;
        if (in_stack_00000008 < in_stack_0000000c) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}


