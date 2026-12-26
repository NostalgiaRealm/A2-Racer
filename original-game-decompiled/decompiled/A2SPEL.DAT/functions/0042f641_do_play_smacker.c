
/* ==== do_play_smacker @ 0042f641 ==== 
 * signature: undefined __watcall do_play_smacker(undefined4 param_1)
 * body: 0042f641-0042f71f
 */

void __watcall do_play_smacker(undefined4 param_1)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  uint in_EBX;
  uint uVar3;
  undefined8 uVar4;
  
  iVar2 = DAT_00480f44;
  uVar3 = in_EBX;
  while( true ) {
    if (DAT_00480f4c == 0) {
      return;
    }
    if (*(int *)(DAT_00480f44 + 0x68) != 0) {
      set_smack_palette(in_EBX,iVar2);
      iVar2 = extraout_EDX;
    }
    get_surface_ptr(DAT_00475f2c,iVar2,uVar3);
    _SmackToBuffer_28();
    _SmackDoFrame_4();
    reset_surface_ptr_2();
    uVar3 = *DAT_00475f24;
    uVar4 = (**(code **)(uVar3 + 0x1c))(DAT_00475f24,param_1);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) break;
    play_check_smacker();
    iVar2 = extraout_EDX_01;
  }
  pbVar1 = extraout_ECX;
  __return_storage_ptr__ =
       dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX_00,uVar3,pbVar1);
}


