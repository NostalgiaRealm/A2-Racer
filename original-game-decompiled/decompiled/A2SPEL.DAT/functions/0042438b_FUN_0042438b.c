
/* ==== FUN_0042438b @ 0042438b ==== 
 * signature: undefined8 __watcall FUN_0042438b(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042438b-004243d3;004243d7-00424414
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004243d4-004243d6
 */

undefined8 * __watcall
FUN_0042438b(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  longlong *plVar2;
  byte *pbVar3;
  HLOCAL pvVar4;
  byte *extraout_ECX;
  
  pbVar3 = (byte *)FUN_004241c8(__return_storage_ptr__,param_1,param_2);
  pvVar4 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 2);
  plVar2 = DAT_00476788;
  *(HLOCAL *)((int)pbVar3 * 9 + 4 + (int)DAT_00476788) = pvVar4;
  if (pvVar4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,0,(uint)pbVar3,extraout_ECX);
  }
  debugmsg(plVar2,pvVar4,pbVar3);
  iVar1 = (int)pbVar3 * 9;
  *(undefined8 **)((int)DAT_00476788 + iVar1) = __return_storage_ptr__;
  plVar2 = DAT_00476788;
  *(undefined1 *)((int)DAT_00476788 + iVar1 + 8) = 1;
  debugmsg(iVar1,plVar2,pbVar3);
  return (undefined8 *)pbVar3;
}


