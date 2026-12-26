
/* ==== do_play_smacker @ 0041a019 ==== 
 * signature: undefined __watcall do_play_smacker(undefined4 param_1)
 * body: 0041a019-0041a0f7
 */

void __watcall do_play_smacker(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int in_EBX;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = DAT_004427d4;
  iVar3 = in_EBX;
  while( true ) {
    if (DAT_004427dc == 0) {
      return;
    }
    if (*(int *)(DAT_004427d4 + 0x68) != 0) {
      set_smack_palette(in_EBX,iVar2);
      iVar2 = extraout_EDX;
    }
    get_surface_ptr(DAT_00438138,iVar2,iVar3);
    _SmackToBuffer_28();
    _SmackDoFrame_4();
    reset_surface_ptr_2();
    iVar3 = *DAT_00438130;
    uVar4 = (**(code **)(iVar3 + 0x1c))(DAT_00438130,param_1);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) break;
    play_check_smacker();
    iVar2 = extraout_EDX_00;
  }
  pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar3);
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar1);
}


