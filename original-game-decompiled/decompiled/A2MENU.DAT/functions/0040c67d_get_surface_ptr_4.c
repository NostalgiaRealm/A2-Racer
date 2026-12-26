
/* ==== get_surface_ptr_4 @ 0040c67d ==== 
 * signature: undefined4 __watcall get_surface_ptr_4(undefined4 param_1, undefined4 * param_2)
 * body: 0040c67d-0040c6cc;0040c6d0-0040c6e0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c6cd-0040c6cf 0040c6cd-0040c6cf
 */

undefined4 __watcall get_surface_ptr_4(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 local_78 [4];
  undefined4 uStack_68;
  
  uVar2 = 0x6c;
  memset_(local_78,0);
  local_78[0] = 0x6c;
  uVar3 = (**(code **)(*param_1 + 100))(param_1,0,local_78,1);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  *param_2 = 0;
  return uStack_68;
}


