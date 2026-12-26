
/* ==== init_anims @ 004098a0 ==== 
 * signature: undefined init_anims(void)
 * body: 004098a0-004098b9;004098bd-004098e5;004098ee-00409902
 */

longlong __fastcall init_anims(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  
  pbVar1 = (byte *)init_animations((undefined8 *)&DAT_0043549c,param_2,unaff_EBX);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  uVar2 = file_path();
  pbVar1 = (byte *)init_mem_images(uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  reset_anim_base();
  DAT_0043811c = 1;
  return (ulonglong)param_2 << 0x20;
}


