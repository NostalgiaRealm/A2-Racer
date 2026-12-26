
/* ==== xvga_init_drive_info @ 0042e78c ==== 
 * signature: longlong __watcall xvga_init_drive_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e78c-0042e7cd;0042e7d1-0042e8ea
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042e7ce-0042e7d0
 */

longlong * __watcall
xvga_init_drive_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  UINT UVar1;
  byte *extraout_ECX;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar2;
  byte *extraout_EDX_01;
  byte *pbVar3;
  int iVar4;
  CHAR local_7c [100];
  
  if (DAT_00480f2c == 0) {
    DAT_00480f24 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 3);
    if (DAT_00480f24 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,extraout_EDX,param_2,extraout_ECX);
    }
    iVar4 = 0;
    pbVar3 = (byte *)0x0;
    pbVar2 = extraout_EDX;
    DAT_00480f28 = __return_storage_ptr__;
    while( true ) {
      if ((int)__return_storage_ptr__ <= iVar4) break;
      sprintf_((int)local_7c,pbVar2);
      *(int *)(pbVar3 + (int)DAT_00480f24) = iVar4;
      UVar1 = GetDriveTypeA(local_7c);
      pbVar2 = extraout_EDX_01;
      switch(UVar1) {
      case 0:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 1:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 2:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 1;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 3:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 2;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 4:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 4;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 5:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 3;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      case 6:
        pbVar2 = pbVar3 + 4 + (int)DAT_00480f24;
        pbVar2[0] = 5;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        break;
      default:
        goto switchD_0042e836_default;
      }
      debugmsg(local_7c,extraout_EDX_01,pbVar3);
      pbVar2 = extraout_EDX_00;
switchD_0042e836_default:
      pbVar3 = pbVar3 + 8;
      iVar4 = iVar4 + 1;
    }
    DAT_00480f2c = 1;
  }
  return (longlong *)0x0;
}


