
/* ==== create_surface_5 @ 0040c9ab ==== 
 * signature: undefined4 __watcall create_surface_5(undefined4 * param_1, undefined4 param_2)
 * body: 0040c9ab-0040ca29;0040ca2d-0040ca37
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ca2a-0040ca2c
 */

undefined4 __watcall create_surface_5(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 in_EBX;
  undefined4 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_38 [5];
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  
  bVar4 = 0;
  iVar2 = 8;
  local_10 = in_EBX;
  memset_(&local_80,0);
  local_80 = 0x6c;
  local_7c = 0x1007;
  local_18 = local_10;
  puVar3 = local_38;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_ECX;
    in_ECX = in_ECX + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  local_78 = param_2;
  local_74 = param_1;
  uVar5 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_80,local_14,0);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x1007);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_24;
}


