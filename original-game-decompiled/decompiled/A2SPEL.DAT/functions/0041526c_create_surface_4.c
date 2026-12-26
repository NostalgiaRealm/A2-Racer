
/* ==== create_surface_4 @ 0041526c ==== 
 * signature: undefined4 __fastcall create_surface_4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041526c-004152ea;004152ee-004152fa
 */

undefined4 __fastcall create_surface_4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  uint uVar2;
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
  uVar3 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_7c,local_10,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
  }
  return uStack_20;
}


