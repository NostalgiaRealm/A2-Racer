
/* ==== FUN_0040cecd @ 0040cecd ==== 
 * signature: longlong __watcall FUN_0040cecd(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040cecd-0040cef0;0040cef4-0040cf26
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cef1-0040cef3
 */

longlong * __watcall FUN_0040cecd(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  int iVar1;
  int iVar2;
  int extraout_EDX;
  byte *pbVar3;
  
  __return_storage_ptr___00 = (longlong *)debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  if (DAT_004731f8 != 0) {
    iVar2 = DAT_004731f8;
    for (iVar1 = 0; iVar1 < DAT_0047657c; iVar1 = iVar1 + 1) {
      pbVar3 = (byte *)0x0;
      do {
        param_2 = (uint)(pbVar3 + 1);
        __return_storage_ptr___00 = (longlong *)FUN_00405343(iVar1,(uint)pbVar3);
        pbVar3 = (byte *)param_2;
      } while ((int)param_2 < 0xb);
      iVar2 = extraout_EDX;
    }
    debugmsg(__return_storage_ptr___00,iVar2,(byte *)param_2);
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr___00,0,param_2,in_ECX);
}


