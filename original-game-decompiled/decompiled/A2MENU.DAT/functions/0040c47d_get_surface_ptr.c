
/* ==== get_surface_ptr @ 0040c47d ==== 
 * signature: undefined8 __watcall get_surface_ptr(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040c47d-0040c4ca;0040c4ce-0040c4d8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c4cb-0040c4cd 0040c4cb-0040c4cd
 */

undefined8 * __watcall
get_surface_ptr(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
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
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return puStack_68;
}


