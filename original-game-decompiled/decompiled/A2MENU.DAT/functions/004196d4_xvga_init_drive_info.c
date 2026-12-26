
/* ==== xvga_init_drive_info @ 004196d4 ==== 
 * signature: longlong __watcall xvga_init_drive_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004196d4-00419715;00419719-00419743;00419747-00419832
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419716-00419718 00419744-00419746 00419716-00419718
 */

longlong * __watcall
xvga_init_drive_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  UINT UVar1;
  byte *extraout_EDX;
  byte *pbVar2;
  byte *extraout_EDX_00;
  byte *pbVar3;
  int iVar4;
  CHAR local_7c [100];
  
  if (DAT_004427bc == 0) {
    DAT_004427b4 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 3);
    if (DAT_004427b4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    iVar4 = 0;
    pbVar3 = (byte *)0x0;
    pbVar2 = extraout_EDX;
    DAT_004427b8 = __return_storage_ptr__;
LAB_0041974c:
    if (iVar4 < (int)__return_storage_ptr__) {
      sprintf_((int)local_7c,pbVar2);
      *(int *)(pbVar3 + (int)DAT_004427b4) = iVar4;
      UVar1 = GetDriveTypeA(local_7c);
      switch(UVar1) {
      case 0:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 1:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 2:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 1;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 3:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 2;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 4:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 4;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 5:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 3;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 6:
        pbVar2 = pbVar3 + 4 + (int)DAT_004427b4;
        pbVar2[0] = 5;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      default:
        goto switchD_0041977e_default;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(local_7c,extraout_EDX_00,pbVar3);
    }
    DAT_004427bc = 1;
  }
  return (longlong *)0x0;
switchD_0041977e_default:
  pbVar3 = pbVar3 + 8;
  iVar4 = iVar4 + 1;
  pbVar2 = extraout_EDX_00;
  goto LAB_0041974c;
}


