
/* ==== create_surface_6 @ 0040ca38 ==== 
 * signature: undefined4 __watcall create_surface_6(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040ca38-0040cac6;0040caca-0040cad5
 */

undefined4 __watcall create_surface_6(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_34 [5];
  undefined4 uStack_20;
  uint local_14;
  undefined1 local_10 [4];
  
  bVar4 = 0;
  iVar2 = 8;
  memset_(&local_7c,0);
  local_14 = param_3 | 0x401008;
  local_7c = 0x6c;
  local_78 = 0x21007;
  puVar3 = local_34;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_ECX;
    in_ECX = in_ECX + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  local_74 = param_2;
  local_70 = param_1;
  uVar5 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_7c,local_10,0);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x21007);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_20;
}


