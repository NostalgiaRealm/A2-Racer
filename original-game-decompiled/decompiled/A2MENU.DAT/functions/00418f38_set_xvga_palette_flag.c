
/* ==== set_xvga_palette_flag @ 00418f38 ==== 
 * signature: undefined __fastcall set_xvga_palette_flag(int param_1, int param_2, int param_3)
 * body: 00418f38-00419012
 */

void __fastcall set_xvga_palette_flag(int param_1,int param_2,int param_3)

{
  byte *in_EAX;
  byte *pbVar1;
  int iVar2;
  int unaff_EBX;
  
  if (DAT_004426e8 == 0) {
    if (DAT_004426e4 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    pbVar1 = (byte *)(param_2 + unaff_EBX);
    if (((int)pbVar1 < 0) || (0x100 < (int)pbVar1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)(param_2 + unaff_EBX));
    }
    if ((param_1 != 0) && ((param_1 != 0x40 && (param_1 != 0x80)))) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    pbVar1 = in_EAX + param_2 * 4;
    for (iVar2 = param_2; iVar2 < param_2 + unaff_EBX; iVar2 = iVar2 + 1) {
      pbVar1[3] = (byte)param_1;
      pbVar1 = pbVar1 + 4;
    }
    if (param_3 != 0) {
      set_xvga_palette(in_EAX,param_2);
    }
  }
  return;
}


