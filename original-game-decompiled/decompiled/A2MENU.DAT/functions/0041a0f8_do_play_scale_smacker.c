
/* ==== do_play_scale_smacker @ 0041a0f8 ==== 
 * signature: undefined __fastcall do_play_scale_smacker(undefined4 param_1)
 * body: 0041a0f8-0041a1ed
 */

void __fastcall do_play_scale_smacker(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int unaff_EBX;
  undefined8 uVar3;
  undefined4 in_stack_00000004;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined8 *puStack_34;
  byte *pbStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_2c = 0;
  local_28 = 0;
  local_20 = *(undefined4 *)(DAT_004427d4 + 8);
  local_24 = *(undefined4 *)(DAT_004427d4 + 4);
  iVar2 = DAT_004427d4;
  while( true ) {
    if (DAT_004427dc == 0) {
      return;
    }
    if (*(int *)(DAT_004427d4 + 0x68) != 0) {
      pbStack_30 = (byte *)0x41a152;
      set_smack_palette(in_stack_00000004,iVar2);
      iVar2 = extraout_EDX;
    }
    pbStack_30 = (byte *)0x41a15c;
    puStack_34 = get_surface_ptr(DAT_00438138,iVar2,unaff_EBX);
    pbStack_30 = (byte *)0x0;
    pcStack_38 = (char *)DAT_00435b68;
    pcStack_3c = DAT_00435b64;
    uStack_40 = 0;
    uStack_44 = 0;
    iStack_48 = DAT_004427d4;
    iStack_4c = 0x41a17d;
    _SmackToBuffer_28();
    iStack_4c = DAT_004427d4;
    _SmackDoFrame_4();
    reset_surface_ptr_2();
    unaff_EBX = *DAT_00438134;
    uVar3 = (**(code **)(unaff_EBX + 0x14))(DAT_00438134,&pcStack_3c,DAT_00438138,&iStack_4c,0,0);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) break;
    pbStack_30 = (byte *)0x41a1db;
    uVar1 = play_check_smacker();
    pbStack_30 = (byte *)0x41a1e0;
    xvga_flip_page(uVar1,extraout_EDX_00);
    iVar2 = extraout_EDX_01;
  }
  pbStack_30 = (byte *)0x41a1be;
  pbStack_30 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_EBX
                                      );
  puStack_34 = (undefined8 *)0xc3;
  pcStack_38 = s_smacker_cpp_00430e03;
  pcStack_3c = s__s__d____blitting_error___s___00430e0f;
                    /* WARNING: Subroutine does not return */
  uStack_40 = 0x41a1d3;
  fatal_exit(pbStack_30);
}


