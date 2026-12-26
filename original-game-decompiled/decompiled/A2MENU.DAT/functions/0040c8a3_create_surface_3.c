
/* ==== create_surface_3 @ 0040c8a3 ==== 
 * signature: undefined4 __watcall create_surface_3(undefined4 param_1, undefined4 param_2)
 * body: 0040c8a3-0040c90d;0040c911-0040c91b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c90e-0040c910
 */

undefined4 __watcall create_surface_3(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint in_ECX;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_20;
  undefined1 local_10 [4];
  
  uVar2 = 0x6c;
  memset_(&local_7c,0);
  local_78 = in_ECX | 7;
  local_7c = 0x6c;
  local_74 = param_2;
  local_70 = param_1;
  uVar3 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_7c,local_10,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_20;
}


