
/* ==== create_surface_2 @ 0040c828 ==== 
 * signature: undefined4 __watcall create_surface_2(undefined4 param_1, undefined4 param_2)
 * body: 0040c828-0040c894;0040c898-0040c8a2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c895-0040c897 0040c895-0040c897
 */

undefined4 __watcall create_surface_2(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_20;
  undefined1 local_10 [4];
  
  memset_(&local_7c,0);
  local_7c = 0x6c;
  local_78 = 7;
  local_74 = param_2;
  local_70 = param_1;
  uVar2 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_7c,local_10,0);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_20;
}


