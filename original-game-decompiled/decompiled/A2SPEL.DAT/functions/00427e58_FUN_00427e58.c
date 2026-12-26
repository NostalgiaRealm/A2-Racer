
/* ==== FUN_00427e58 @ 00427e58 ==== 
 * signature: longlong __watcall FUN_00427e58(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00427e58-00427e99;00427e9d-00427ef6;00427efa-00427f1b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00427e9a-00427e9c 00427ef7-00427ef9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_00427e58(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  HLOCAL pvVar1;
  undefined8 *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar3;
  undefined4 extraout_EDX_01;
  HLOCAL pvVar4;
  
  FUN_00421af0(__return_storage_ptr__,__return_storage_ptr__,__return_storage_ptr__);
  DAT_004770e0 = LocalAlloc(0x40,extraout_EDX * 0x5c);
  if (DAT_004770e0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_00,(uint)__return_storage_ptr__,extraout_ECX);
  }
  __return_storage_ptr___00 = (undefined8 *)0x0;
  _DAT_004770dc = 0;
  DAT_004770d8 = 1;
  pvVar4 = (HLOCAL)0x1;
  DAT_004770d4 = __return_storage_ptr__;
  for (iVar3 = 0; pvVar1 = DAT_004770e0, iVar3 < (int)DAT_004770d4; iVar3 = iVar3 + 1) {
    __return_storage_ptr___00 = (undefined8 *)((int)__return_storage_ptr___00 + 0x5c);
    *(undefined4 *)((int)DAT_004770e0 + -4 + (int)__return_storage_ptr___00) = 0;
    pvVar4 = pvVar1;
  }
  pbVar2 = extraout_ECX;
  DAT_00459700 = FUN_00427414(__return_storage_ptr___00,iVar3,pvVar4);
  if (DAT_00459700 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0xffffffff,extraout_EDX_01,(uint)pvVar4,pbVar2);
  }
  FUN_00427c2a(DAT_00459700,extraout_EDX_01,pvVar4,(int)pbVar2,0,0x3f800000);
  return (longlong *)0x0;
}


