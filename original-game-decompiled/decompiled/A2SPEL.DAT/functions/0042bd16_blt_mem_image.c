
/* ==== blt_mem_image @ 0042bd16 ==== 
 * signature: undefined blt_mem_image(void)
 * body: 0042bd16-0042bd16
 */

undefined8 __fastcall blt_mem_image(byte *param_1,int param_2,int param_3,byte param_4)

{
  byte *pbVar1;
  longlong *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_EBX;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((param_2 < 0) || (DAT_0045978c < param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,unaff_EBX,param_1);
  }
  if (*(int *)(DAT_004770f0 + 0x1c + param_2 * 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_2 * 0x20),DAT_004770f0,unaff_EBX,param_1);
  }
  iVar2 = DAT_004770f0 + param_2 * 0x20;
  iVar4 = *(int *)(iVar2 + 8);
  iVar6 = *(int *)(iVar2 + 0xc);
  if ((param_4 & 2) == 0) {
    unaff_EBX = unaff_EBX - *(int *)(iVar2 + 0x10);
    param_1 = param_1 + -*(int *)(iVar2 + 0x14);
  }
  iVar2 = *(int *)(DAT_004770f0 + param_2 * 0x20);
  if ((param_4 & 1) == 0) {
    iVar5 = 0;
    iVar3 = iVar4;
  }
  else {
    iVar5 = 0;
    if (DAT_00480d58 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,iVar4,unaff_EBX,param_1);
    }
    iVar3 = unaff_EBX + iVar4;
    if (iVar3 < (int)DAT_00480d5c) {
      return CONCAT44(iVar4,iVar3);
    }
    if (DAT_00480d64 < (int)unaff_EBX) {
      return CONCAT44(iVar4,iVar3);
    }
    pbVar1 = param_1 + iVar6;
    if ((int)pbVar1 < (int)DAT_00480d60) {
      return CONCAT44(iVar4,pbVar1);
    }
    if (DAT_00480d68 < (int)param_1) {
      return CONCAT44(iVar4,pbVar1);
    }
    if ((int)param_1 < (int)DAT_00480d60) {
      iVar3 = iVar4 * ((int)DAT_00480d60 - (int)param_1);
      iVar6 = iVar6 - ((int)DAT_00480d60 - (int)param_1);
      iVar2 = iVar2 + iVar3;
      param_1 = DAT_00480d60;
      if (iVar6 < 1) {
        return CONCAT44(iVar4,iVar3);
      }
    }
    pbVar1 = param_1 + iVar6;
    if ((DAT_00480d68 < (int)pbVar1) && (iVar6 = DAT_00480d68 - (int)param_1, iVar6 < 1)) {
      return CONCAT44(iVar4,pbVar1);
    }
    if ((int)unaff_EBX < (int)DAT_00480d5c) {
      iVar5 = DAT_00480d5c - unaff_EBX;
      iVar4 = iVar4 - iVar5;
      iVar2 = iVar2 + iVar5;
      unaff_EBX = DAT_00480d5c;
      if (iVar4 < 1) {
        return CONCAT44(iVar4,DAT_00480d5c);
      }
    }
    iVar3 = iVar4;
    if (DAT_00480d64 < (int)(unaff_EBX + iVar4)) {
      iVar3 = DAT_00480d64 - unaff_EBX;
      iVar5 = iVar4 - iVar3;
      if (iVar3 < 1) {
        return CONCAT44(iVar3,iVar3);
      }
    }
  }
  uVar7 = FUN_004311cc(param_1,iVar2,iVar3,iVar6,iVar5,param_3);
  return uVar7;
}


