
/* ==== FUN_004023e6 @ 004023e6 ==== 
 * signature: undefined __fastcall FUN_004023e6(undefined4 param_1, byte * param_2)
 * body: 004023e6-004024c0
 */

void __fastcall FUN_004023e6(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  int iVar3;
  byte *extraout_EDX;
  undefined4 *unaff_EBX;
  byte *pbVar4;
  byte *__return_storage_ptr__;
  int in_stack_00000004;
  int in_stack_00000008;
  
  pbVar4 = param_2;
  if ((*in_EAX == 0) || (in_EAX[1] != 0x3a)) {
    __return_storage_ptr__ = in_EAX;
    if (unaff_EBX != (undefined4 *)0x0) {
      *unaff_EBX = param_2;
      *param_2 = 0;
      pbVar4 = param_2 + 1;
    }
  }
  else {
    if (unaff_EBX != (undefined4 *)0x0) {
      *unaff_EBX = param_2;
      bVar1 = *in_EAX;
      param_2[1] = 0x3a;
      param_2[2] = 0;
      pbVar4 = param_2 + 3;
      *param_2 = bVar1;
    }
    in_EAX = (byte *)_mbsninc_(in_EAX,2);
    param_2 = extraout_EDX;
    __return_storage_ptr__ = in_EAX;
  }
  while (param_2 = (byte *)_mbptov_((undefined8 *)__return_storage_ptr__,param_2,in_EAX),
        param_2 != (byte *)0x0) {
    if (param_2 == (byte *)0x2e) {
      __return_storage_ptr__ = __return_storage_ptr__ + 1;
    }
    else {
      if (DAT_00405b30 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)((&DAT_00405b35)[*__return_storage_ptr__] & 1);
      }
      __return_storage_ptr__ = __return_storage_ptr__ + uVar2 + 1;
    }
  }
  iVar3 = FUN_00402394(param_1,(int)pbVar4);
  iVar3 = FUN_00402394(in_stack_00000004,iVar3);
  FUN_00402394(in_stack_00000008,iVar3);
  return;
}


