
/* ==== play_smacker @ 0042f89b ==== 
 * signature: undefined4 __fastcall play_smacker(int param_1, uint param_2, int param_3)
 * body: 0042f89b-0042fa18
 */

undefined4 __fastcall play_smacker(int param_1,uint param_2,int param_3)

{
  longlong *in_EAX;
  byte *__return_storage_ptr__;
  undefined4 uVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int unaff_EBX;
  undefined8 uVar3;
  
  if (DAT_00480f40 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,param_1,(byte *)param_1);
  }
  uVar3 = _SmackOpen_12();
  DAT_00480f44 = (int)uVar3;
  if (DAT_00480f44 == 0) {
    debugmsg(0,(int)((ulonglong)uVar3 >> 0x20),(byte *)param_1);
  }
  else {
    if (param_1 == -1) {
      param_1 = *(undefined4 *)(DAT_00480f44 + 4);
    }
    if (param_3 == -1) {
      param_3 = *(int *)(DAT_00480f44 + 8);
    }
    if (param_2 == 0xffffffff) {
      param_2 = (DAT_004592e4 - param_1) / 2;
      uVar3 = CONCAT44(DAT_004592e4 - param_1 >> 0x1f,param_2);
    }
    if (unaff_EBX == -1) {
      unaff_EBX = ((int)DAT_004592e8 - param_3) / 2;
      uVar3 = CONCAT44((int)DAT_004592e8 - param_3 >> 0x1f,unaff_EBX);
    }
    if (((((int)param_2 < 0) || (unaff_EBX < 0)) || (param_1 < 1)) || (param_3 < 1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,extraout_ECX);
    }
    __return_storage_ptr__ = (byte *)(param_1 + param_2);
    pbVar2 = extraout_ECX;
    if ((DAT_004592e4 < (int)__return_storage_ptr__) ||
       (__return_storage_ptr__ = (byte *)(unaff_EBX + param_3), pbVar2 = DAT_004592e8,
       (int)DAT_004592e8 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)__return_storage_ptr__,DAT_004592e4,param_1,pbVar2);
    }
    DAT_00480f4c = 1;
    DAT_00480f48 = 0;
    if (((byte *)param_1 == *(byte **)(DAT_00480f44 + 4)) && (param_3 == *(int *)(DAT_00480f44 + 8))
       ) {
      param_3 = *(int *)(DAT_00480f44 + 8);
    }
    uVar1 = do_play_scale_smacker(param_3);
    debugmsg(uVar1,extraout_EDX,(byte *)param_1);
    uVar3 = _SmackClose_4(DAT_00480f44);
    debugmsg((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(byte *)param_1);
  }
  return 0;
}


