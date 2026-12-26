
/* ==== FUN_0040cf63 @ 0040cf63 ==== 
 * signature: undefined __watcall FUN_0040cf63(undefined4 param_1)
 * body: 0040cf63-0040cfc7
 */

void __watcall FUN_0040cf63(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0x2800;
  DAT_00438138 = (byte *)create_surface_2(DAT_00435b64,DAT_00435b68);
  iVar1 = xvga_check_lock_ability(2);
  uVar2 = 0;
  uVar3 = extraout_EDX;
  if (iVar1 != 0) {
    DAT_00438150 = 1;
    get_surface_ptr_4(DAT_00438138,&DAT_00438144);
    pbVar4 = DAT_00438138;
    uVar2 = reset_surface_ptr_2();
    uVar3 = extraout_EDX_00;
  }
  DAT_00438168 = 1;
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,uVar3,pbVar4);
}


