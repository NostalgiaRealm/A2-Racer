
/* ==== xvga_src_fseek @ 00416b7d ==== 
 * signature: undefined4 __watcall xvga_src_fseek(undefined4 param_1, uint param_2)
 * body: 00416b7d-00416b96;00416b9a-00416c0d;00416c1a-00416c48;00416c55-00416c83
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416b97-00416b99 00416c0e-00416c19 00416c49-00416c54
 */

undefined4 __watcall xvga_src_fseek(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *extraout_EDX;
  byte *in_EBX;
  
  if (param_1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_2,(uint)in_EBX,(byte *)0x0);
  }
  plVar1 = param_1;
  if ((DAT_004760d8 == 0) || (plVar1 = DAT_004760c4, (int)param_1[2] != (int)DAT_004760c4[2])) {
    debugmsg(plVar1,param_2,in_EBX);
    pbVar3 = extraout_EDX;
  }
  else {
    pbVar3 = (byte *)(DAT_004760c8 + param_2);
    param_1 = DAT_004760c4;
    if (in_EBX == (byte *)0x0) {
      if ((DAT_004760cc < (int)pbVar3) || ((int)pbVar3 < DAT_004760c8)) {
LAB_00416c09:
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_004760c4,param_2,(uint)in_EBX,pbVar3);
      }
    }
    else if ((byte *)0x1 < in_EBX) {
      if (in_EBX != (byte *)0x2) goto LAB_00416c09;
      pbVar3 = (byte *)(DAT_004760cc + param_2);
      if (DAT_004760cc < (int)pbVar3) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_004760c4,DAT_004760c8,2,pbVar3);
      }
    }
  }
  uVar2 = fseek_(param_1,(int)pbVar3);
  return uVar2;
}


