
/* ==== create_surface_4 @ 0040c91c ==== 
 * signature: undefined4 __fastcall create_surface_4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c91c-0040c99a;0040c99e-0040c9aa
 */

undefined4 __fastcall create_surface_4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint unaff_EBX;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_64;
  undefined4 uStack_20;
  uint local_14;
  undefined1 local_10 [4];
  
  uVar2 = 0x6c;
  memset_(&local_7c,0);
  local_78 = param_1 | 0x20007;
  local_14 = unaff_EBX | 0x401008;
  local_64 = param_3;
  local_7c = 0x6c;
  local_74 = param_2;
  uVar3 = (**(code **)(*DAT_00438128 + 0x18))(DAT_00438128,&local_7c,local_10,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return uStack_20;
}


