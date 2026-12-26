
/* ==== get_surface_info @ 0040cad6 ==== 
 * signature: undefined __watcall get_surface_info(undefined4 param_1, undefined4 * param_2)
 * body: 0040cad6-0040cb27;0040cb2b-0040cb3d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cb28-0040cb2a
 */

void __watcall get_surface_info(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 *in_EBX;
  undefined8 uVar2;
  undefined4 local_78;
  undefined4 local_74;
  
  memset_(&local_78,0);
  local_78 = 0x6c;
  local_74 = 6;
  uVar2 = (**(code **)(*param_1 + 0x58))(param_1,&local_78);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  *param_2 = local_74;
  *in_EBX = local_78;
  return;
}


