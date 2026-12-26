
/* ==== FUN_00417da0 @ 00417da0 ==== 
 * signature: undefined __watcall FUN_00417da0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 00417da0-00417e97
 */

void __watcall
FUN_00417da0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int in_stack_0000000c;
  int in_stack_00000010;
  byte *in_stack_00000018;
  
  bVar2 = *in_stack_00000018;
  DAT_0043f0dc = in_stack_0000000c;
  DAT_0043f0d8 = param_6;
  do {
    if (bVar2 == 0) {
      DAT_0043f0d8 = param_6;
      return;
    }
    uVar5 = (uint)bVar2;
    pbVar6 = DAT_0043f0d8;
    if ((int)uVar5 < *(int *)(DAT_0043f0f4 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0043f0f4 + 0x68) + uVar5 * 0xc);
      iVar3 = *piVar1;
      iVar4 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      if (uVar5 == 9) {
        DAT_0043f0d8 = DAT_0043f0d8 + iVar3 + DAT_0043f0ec;
      }
      else if (uVar5 == 10) {
        in_stack_0000000c = iVar4 + DAT_0043f0e8 + in_stack_0000000c;
        if (DAT_0042ec80 <= in_stack_0000000c) {
          DAT_0043f0d8 = param_6;
          return;
        }
        DAT_0043f0d8 = (byte *)0x0;
        DAT_0043f0dc = in_stack_0000000c;
      }
      else {
        if (piVar1[2] == 1) {
          DAT_0043f0d8 = param_6;
          FUN_00414540(uVar5,param_5,iVar4,in_stack_00000010,param_5,uVar5);
          in_stack_0000000c = DAT_0043f0dc;
        }
        DAT_0043f0d8 = DAT_0043f0d8 + iVar3 + DAT_0043f0ec;
      }
      pbVar6 = DAT_0043f0d8;
      param_6 = DAT_0043f0d8;
      if (DAT_0042ec7c < (int)DAT_0043f0d8) {
        return;
      }
    }
    DAT_0043f0d8 = param_6;
    in_stack_00000018 = in_stack_00000018 + 1;
    bVar2 = *in_stack_00000018;
    param_6 = DAT_0043f0d8;
    DAT_0043f0d8 = pbVar6;
  } while( true );
}


