
/* ==== FUN_00406795 @ 00406795 ==== 
 * signature: longlong __watcall FUN_00406795(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00406795-0040684b
 */

longlong * __watcall FUN_00406795(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  
  if (DAT_00473010 == 0) {
    debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
    DAT_00473008 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 8);
    if (DAT_00473008 == (byte *)0x0) {
      return (longlong *)0x7d0;
    }
    uVar2 = debugmsg(DAT_00473008,extraout_EDX,(byte *)param_2);
    DAT_0047300c = __return_storage_ptr__;
    debugmsg(uVar2,0,(byte *)param_2);
    iVar3 = 0;
    for (iVar4 = extraout_EDX_00; iVar4 < (int)DAT_0047300c; iVar4 = iVar4 + 1) {
      pbVar1 = DAT_00473008 + iVar3 + 0xe0;
      pbVar1[0] = 0xff;
      param_2 = (uint)DAT_00473008;
      pbVar1[1] = 0xff;
      pbVar1[2] = 0xff;
      pbVar1[3] = 0xff;
      pbVar1 = DAT_00473008 + iVar3 + 0xe8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      iVar3 = iVar3 + 0x100;
    }
    DAT_00473010 = 1;
    debugmsg(iVar3,iVar4,(byte *)param_2);
  }
  return (longlong *)0x0;
}


