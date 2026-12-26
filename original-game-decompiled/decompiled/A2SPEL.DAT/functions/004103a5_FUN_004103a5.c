
/* ==== FUN_004103a5 @ 004103a5 ==== 
 * signature: undefined __watcall FUN_004103a5(undefined4 param_1)
 * body: 004103a5-0041045f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004103a5(undefined8 *param_1)

{
  byte *pbVar1;
  undefined8 *__return_storage_ptr__;
  byte *pbVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 in_EBX;
  ushort uVar4;
  float in_stack_00000010;
  
  pbVar1 = (byte *)FUN_004101cc(param_1,param_1,in_EBX);
  if (DAT_00458c40 != 0) {
    uVar4 = (ushort)(0.0 < in_stack_00000010) << 8 | (ushort)NAN(in_stack_00000010) << 10 |
            (ushort)(in_stack_00000010 == 0.0) << 0xe;
    if (0.0 < in_stack_00000010 || (in_stack_00000010 == 0.0) != 0) {
      uVar4 = (ushort)(in_stack_00000010 < _DAT_00445892) << 8 |
              (ushort)(NAN(in_stack_00000010) || NAN(_DAT_00445892)) << 10 |
              (ushort)(in_stack_00000010 == _DAT_00445892) << 0xe;
    }
    __return_storage_ptr__ = (undefined8 *)CONCAT22((short)((uint)pbVar1 >> 0x10),uVar4);
    if (pbVar1 == (byte *)0xffffffff) {
      iVar3 = DAT_00458c40;
      pbVar2 = (byte *)FUN_004101a8(__return_storage_ptr__,extraout_EDX,0xffffffff);
      if (pbVar2 != pbVar1) {
        FUN_004101f4(iVar3,extraout_EDX_00);
      }
    }
    else {
      debugmsg(__return_storage_ptr__,extraout_EDX,pbVar1);
      FUN_0041032e();
    }
  }
  return;
}


