
/* ==== FUN_00423560 @ 00423560 ==== 
 * signature: undefined4 __watcall FUN_00423560(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 00423560-00423623
 */

undefined4 __watcall FUN_00423560(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int in_stack_00000004;
  int *in_stack_00000008;
  byte *in_stack_0000000c;
  uint in_stack_00000010;
  
  uVar5 = 0;
  piVar3 = (int *)(in_stack_00000004 + 0x18 +
                  ((int)in_stack_00000008 - *(int *)(in_stack_00000004 + 0x10) >> 0xc) * 8);
  uVar7 = (uint)*in_stack_0000000c;
  if (uVar7 <= in_stack_00000010) {
    if ((uVar7 < in_stack_00000010) &&
       (pbVar1 = in_stack_0000000c + in_stack_00000010, pbVar1 <= in_stack_00000008 + 0x3e)) {
      for (pbVar8 = in_stack_0000000c + uVar7; (pbVar8 < pbVar1 && (*pbVar8 == 0));
          pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar1) {
        *in_stack_0000000c = (byte)in_stack_00000010;
        if ((in_stack_0000000c <= (byte *)*in_stack_00000008) &&
           ((byte *)*in_stack_00000008 < pbVar1)) {
          if (pbVar1 < in_stack_00000008 + 0x3e) {
            *in_stack_00000008 = (int)pbVar1;
            iVar6 = 0;
            bVar4 = *pbVar1;
            while (bVar4 == 0) {
              iVar2 = iVar6 + 1;
              iVar6 = iVar6 + 1;
              bVar4 = pbVar1[iVar2];
            }
            in_stack_00000008[1] = iVar6;
          }
          else {
            in_stack_00000008[1] = 0;
            *in_stack_00000008 = (int)(in_stack_00000008 + 2);
          }
        }
        *piVar3 = *piVar3 + (uVar7 - in_stack_00000010);
        uVar5 = 1;
      }
    }
    return uVar5;
  }
  *in_stack_0000000c = (byte)in_stack_00000010;
  piVar3[1] = 0xf1;
  *piVar3 = *piVar3 + (uVar7 - in_stack_00000010);
  return 1;
}


