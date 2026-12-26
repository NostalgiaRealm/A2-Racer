
/* ==== init_lib_surfaces @ 0040ccfb ==== 
 * signature: undefined __watcall init_lib_surfaces(undefined4 param_1, undefined4 param_2)
 * body: 0040ccfb-0040cd2a;0040ce30-0040ce53;0040cee5-0040cef3;0040cf5a-0040cf62
 */

void __watcall init_lib_surfaces(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  byte *in_EBX;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_74;
  undefined4 uStack_20;
  
  if (DAT_00438160 == 0) {
    memset_(&uStack_88,0);
    uStack_88 = 0x6c;
    if (DAT_00435b74 == 0) {
      uStack_84 = 1;
      uStack_20 = 0x2200;
      uVar2 = extraout_EDX;
    }
    else {
      uVar2 = 0x2218;
      uStack_84 = 0x21;
      uStack_20 = 0x2218;
    }
    iStack_74 = DAT_00435b74;
                    /* WARNING: Subroutine does not return */
    debugmsg(DAT_00435b74,uVar2,(byte *)0x6c);
  }
  if (DAT_00438164 == 0) {
    if (DAT_00435b74 != 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(param_1,param_2,in_EBX);
    }
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,(byte *)0x2800);
  }
  if (DAT_00438168 == 0) {
    in_EBX = (byte *)0x2800;
    DAT_00438138 = (byte *)create_surface_2(DAT_00435b64,DAT_00435b68);
    iVar1 = xvga_check_lock_ability(2);
    param_1 = 0;
    param_2 = extraout_EDX_00;
    if (iVar1 != 0) {
      DAT_00438150 = 1;
      get_surface_ptr_4(DAT_00438138,&DAT_00438144);
      in_EBX = DAT_00438138;
      param_1 = reset_surface_ptr_2();
      param_2 = extraout_EDX_01;
    }
    DAT_00438168 = 1;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(param_1,param_2,in_EBX);
}


