
/* ==== play_smacker @ 0041a273 ==== 
 * signature: undefined __fastcall play_smacker(int param_1, int param_2, int param_3)
 * body: 0041a273-0041a3f0
 */

void __fastcall play_smacker(int param_1,int param_2,int param_3)

{
  byte *in_EAX;
  byte *pbVar1;
  byte *unaff_EBX;
  undefined8 uVar2;
  
  if (DAT_004427d0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  uVar2 = _SmackOpen_12();
  DAT_004427d4 = (byte *)uVar2;
  if (DAT_004427d4 != (byte *)0x0) {
    if (param_1 == -1) {
      param_1 = *(int *)(DAT_004427d4 + 4);
    }
    if (param_3 == -1) {
      param_3 = *(int *)(DAT_004427d4 + 8);
    }
    pbVar1 = DAT_004427d4;
    if (param_2 == -1) {
      pbVar1 = (byte *)((DAT_00435b64 - param_1) / 2);
      param_2 = (int)pbVar1;
    }
    if (unaff_EBX == (byte *)0xffffffff) {
      pbVar1 = (byte *)((DAT_00435b68 - param_3) / 2);
      unaff_EBX = pbVar1;
    }
    if ((((-1 < param_2) && (-1 < (int)unaff_EBX)) && (0 < param_1)) && (0 < param_3)) {
      pbVar1 = (byte *)(param_2 + param_1);
      if (((int)pbVar1 <= DAT_00435b64) &&
         (pbVar1 = unaff_EBX + param_3, (int)pbVar1 <= DAT_00435b68)) {
        DAT_004427dc = 1;
        DAT_004427d8 = 0;
        if (((byte *)param_1 == *(byte **)(DAT_004427d4 + 4)) &&
           (param_3 == *(int *)(DAT_004427d4 + 8))) {
          param_3 = *(int *)(DAT_004427d4 + 8);
        }
        uVar2 = do_play_scale_smacker(param_3);
                    /* WARNING: Subroutine does not return */
        debugmsg((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(byte *)param_1);
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(0,(int)((ulonglong)uVar2 >> 0x20),(byte *)param_1);
}


