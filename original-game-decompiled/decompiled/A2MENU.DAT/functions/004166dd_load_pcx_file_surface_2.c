
/* ==== load_pcx_file_surface_2 @ 004166dd ==== 
 * signature: undefined4 __fastcall load_pcx_file_surface_2(undefined4 param_1)
 * body: 004166dd-004168d7
 */

undefined4 __fastcall load_pcx_file_surface_2(undefined4 param_1)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_EDX;
  undefined4 uStack_394;
  int aiStack_94 [32];
  undefined4 local_14;
  
  local_14 = param_1;
  iVar2 = xvga_src_fopen(in_EAX);
  if (iVar2 == 0) {
    return 0;
  }
  if (DAT_00442740 != 0) {
    xvga_src_fseek(iVar2,-0x300);
    pbVar3 = (byte *)fread_(&uStack_394,0x300);
    if ((*(byte *)(iVar2 + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    iVar4 = 0;
    iVar6 = 0;
    do {
      *(undefined1 *)(iVar6 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar4);
      *(undefined1 *)(iVar6 + 1 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar4 + 1);
      iVar7 = iVar6 + 4;
      iVar1 = iVar4 + 2;
      iVar4 = iVar4 + 3;
      *(undefined1 *)(iVar6 + 2 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar1);
      iVar6 = iVar7;
    } while (iVar7 != 0x400);
  }
  xvga_src_fseek(iVar2,0);
  pbVar3 = (byte *)0x1;
  uVar5 = fread_(aiStack_94,0x80);
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar5,extraout_EDX,pbVar3);
}


