
/* ==== get_surface_ptr @ 00414dcd ==== 
 * signature: undefined8 __watcall get_surface_ptr(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00414dcd-00414e1a;00414e1e-00414e28
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414e1b-00414e1d
 */

undefined8 * __watcall
get_surface_ptr(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_78 [4];
  undefined8 *puStack_68;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uVar2 = 0x6c;
  uStack_c = param_1;
  uStack_4 = param_2;
  memset_(local_78,0);
  local_78[0] = 0x6c;
  uVar3 = (**(code **)(*(int *)__return_storage_ptr__ + 100))(__return_storage_ptr__,0,local_78,1,0)
  ;
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar2,pbVar1);
  }
  return puStack_68;
}


