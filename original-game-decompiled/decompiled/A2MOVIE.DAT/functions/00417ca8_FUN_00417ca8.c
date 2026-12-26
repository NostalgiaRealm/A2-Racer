
/* ==== FUN_00417ca8 @ 00417ca8 ==== 
 * signature: undefined __watcall FUN_00417ca8(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 00417ca8-00417caf
 */

void __watcall FUN_00417ca8(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  byte *in_stack_00000010;
  
  bVar2 = *in_stack_00000010;
  DAT_0043f0dc = in_stack_0000000c;
  DAT_0043f0d8 = in_stack_00000008;
  do {
    if (bVar2 == 0) {
      DAT_0043f0d8 = in_stack_00000008;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_0043f0d8;
    if ((int)uVar4 < *(int *)(DAT_0043f0f4 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0043f0f4 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 8);
      iVar5 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_0043f0d8 = DAT_0043f0d8 + iVar5 + DAT_0043f0ec;
      }
      else if (uVar4 - 10 == 0) {
        iVar5 = DAT_0043f0dc + iVar3 + DAT_0043f0e8;
        if (DAT_0042ec80 <= iVar5) {
          DAT_0043f0d8 = in_stack_00000008;
          return;
        }
        DAT_0043f0d8 = 0;
        DAT_0043f0dc = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          DAT_0043f0d8 = in_stack_00000008;
          FUN_00414160(in_stack_00000004,DAT_0043f0dc,iVar3,uVar4 - 10);
        }
        DAT_0043f0d8 = DAT_0043f0d8 + iVar5 + DAT_0043f0ec;
      }
      iVar5 = DAT_0043f0d8;
      in_stack_00000008 = DAT_0043f0d8;
      if (DAT_0042ec7c < DAT_0043f0d8) {
        return;
      }
    }
    DAT_0043f0d8 = in_stack_00000008;
    in_stack_00000010 = in_stack_00000010 + 1;
    bVar2 = *in_stack_00000010;
    in_stack_00000008 = DAT_0043f0d8;
    DAT_0043f0d8 = iVar5;
  } while( true );
}


