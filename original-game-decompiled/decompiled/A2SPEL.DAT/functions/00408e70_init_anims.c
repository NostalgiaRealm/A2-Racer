
/* ==== init_anims @ 00408e70 ==== 
 * signature: undefined init_anims(void)
 * body: 00408e70-00408e89;00408e8d-00408eb5;00408ebe-00408ed2
 */

longlong __fastcall init_anims(undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  plVar1 = init_animations((undefined8 *)&DAT_00458a54,param_2,unaff_EBX);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,unaff_EBX,extraout_ECX);
  }
  pbVar3 = extraout_ECX;
  uVar2 = file_path();
  plVar1 = (longlong *)init_mem_images(uVar2,4);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,DAT_0045978c,unaff_EBX,pbVar3);
  }
  reset_anim_base();
  DAT_004731e0 = 1;
  return (ulonglong)param_2 << 0x20;
}


