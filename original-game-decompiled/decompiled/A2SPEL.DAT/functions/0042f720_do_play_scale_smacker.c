
/* ==== do_play_scale_smacker @ 0042f720 ==== 
 * signature: undefined4 __fastcall do_play_scale_smacker(undefined4 param_1)
 * body: 0042f720-0042f815
 */

undefined8 * __fastcall do_play_scale_smacker(undefined4 param_1)

{
  undefined8 *puVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  int iVar3;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  uint unaff_EBX;
  undefined8 uVar4;
  undefined4 in_stack_00000004;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined8 *puStack_34;
  longlong *plStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 *local_24;
  undefined4 local_20;
  
  local_2c = 0;
  local_28 = 0;
  local_20 = *(undefined4 *)(DAT_00480f44 + 8);
  puVar1 = *(undefined8 **)(DAT_00480f44 + 4);
  iVar3 = DAT_00480f44;
  local_24 = puVar1;
  while( true ) {
    if (DAT_00480f4c == 0) {
      return puVar1;
    }
    if (*(int *)(DAT_00480f44 + 0x68) != 0) {
      plStack_30 = (longlong *)0x42f77a;
      set_smack_palette(in_stack_00000004,iVar3);
      iVar3 = extraout_EDX;
    }
    plStack_30 = (longlong *)0x42f784;
    puStack_34 = get_surface_ptr(DAT_00475f2c,iVar3,unaff_EBX);
    plStack_30 = (longlong *)0x0;
    pcStack_38 = (char *)DAT_004592e8;
    pcStack_3c = DAT_004592e4;
    uStack_40 = 0;
    uStack_44 = 0;
    iStack_48 = DAT_00480f44;
    iStack_4c = 0x42f7a5;
    _SmackToBuffer_28();
    iStack_4c = DAT_00480f44;
    _SmackDoFrame_4();
    reset_surface_ptr_2();
    unaff_EBX = *DAT_00475f28;
    uVar4 = (**(code **)(unaff_EBX + 0x14))(DAT_00475f28,&pcStack_3c,DAT_00475f2c,&iStack_4c,0,0);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) break;
    plStack_30 = (longlong *)0x42f803;
    puVar1 = (undefined8 *)play_check_smacker();
    plStack_30 = (longlong *)0x42f808;
    puVar1 = xvga_flip_page(puVar1,extraout_EDX_01,unaff_EBX);
    iVar3 = extraout_EDX_02;
  }
  plStack_30 = (longlong *)0x42f7e6;
  pbVar2 = extraout_ECX;
  plStack_30 = dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),unaff_EBX);
  puStack_34 = (undefined8 *)0xc3;
  pcStack_38 = s_smacker_cpp_00452a0b;
  pcStack_3c = s__s__d____blitting_error___s___00452a17;
                    /* WARNING: Subroutine does not return */
  uStack_40 = 0x42f7fb;
  fatal_exit(plStack_30,extraout_EDX_00,unaff_EBX,pbVar2);
}


