
/* ==== create_surface @ 0040c7a8 ==== 
 * signature: undefined4 __watcall create_surface(undefined4 param_1, undefined4 param_2)
 * body: 0040c7a8-0040c818;0040c81c-0040c827
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c819-0040c81b 0040c819-0040c81b
 */

undefined4 __watcall create_surface(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  memset_(&local_80,0);
  local_18 = 0x800;
  local_80 = 0x6c;
  local_7c = 7;
  local_78 = param_2;
  local_74 = param_1;
  uVar2 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_80,local_14,0);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_24;
}


