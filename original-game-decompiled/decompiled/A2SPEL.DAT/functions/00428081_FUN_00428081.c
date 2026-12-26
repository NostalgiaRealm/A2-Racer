
/* ==== FUN_00428081 @ 00428081 ==== 
 * signature: int __watcall FUN_00428081(undefined4 param_1, int param_2)
 * body: 00428081-00428081
 */

int __watcall FUN_00428081(undefined4 param_1,int param_2)

{
  undefined8 *__return_storage_ptr__;
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  int *piVar3;
  byte *in_EBX;
  undefined8 uVar4;
  byte *pbStack_1c;
  byte *pbStack_18;
  byte *pbStack_14;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((-1 < param_2) && (uVar4 = CONCAT44(param_2,param_1), param_2 <= DAT_00476778)) {
    pbStack_14 = in_EBX;
    debugmsg(param_1,param_2,in_EBX);
    __return_storage_ptr__ = (undefined8 *)fopen_(param_1,0x450525);
    if (__return_storage_ptr__ == (undefined8 *)0x0) {
      debugmsg(0,extraout_EDX,in_EBX);
      return -1;
    }
    uVar4 = func_0x00428368();
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      debugmsg((int)uVar4,uVar2,(byte *)&pbStack_1c);
      return -1;
    }
    in_EBX = pbStack_1c;
    debugmsg(0,uVar2,pbStack_1c);
    uVar4 = CONCAT44(extraout_EDX_00,pbStack_18);
    if ((0 < (int)pbStack_18) && (uVar4 = CONCAT44(pbStack_1c,pbStack_18), 0 < (int)pbStack_1c)) {
      iVar1 = FUN_0042bfee(pbStack_18,(int)pbStack_1c);
      piVar3 = (int *)(DAT_00476774 + param_2 * 0x4b);
      *(int *)(*(int *)(*piVar3 * 9 + DAT_00476788 + 4) + piVar3[1] * 4) = iVar1;
      uVar4 = func_0x00428454(pbStack_14);
      in_EBX = pbStack_18;
      if ((int)uVar4 == 0) {
        fclose_(__return_storage_ptr__,(int)((ulonglong)uVar4 >> 0x20),pbStack_18);
        return param_2;
      }
    }
  }
  debugmsg((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),in_EBX);
  return -1;
}


