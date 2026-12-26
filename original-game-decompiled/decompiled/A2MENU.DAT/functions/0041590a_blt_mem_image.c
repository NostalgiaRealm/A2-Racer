
/* ==== blt_mem_image @ 0041590a ==== 
 * signature: undefined blt_mem_image(void)
 * body: 0041590a-0041590a
 */

undefined8 __fastcall blt_mem_image(int param_1,int param_2,int param_3,byte param_4)

{
  byte *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((param_2 < 0) || (DAT_00435e8c < param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (*(int *)((byte *)(param_2 * 0x20) + DAT_00438310 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(param_2 * 0x20));
  }
  iVar1 = DAT_00438310 + param_2 * 0x20;
  iVar3 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0xc);
  if ((param_4 & 2) == 0) {
    unaff_EBX = unaff_EBX - *(int *)(iVar1 + 0x10);
    param_1 = param_1 - *(int *)(iVar1 + 0x14);
  }
  iVar1 = *(int *)(DAT_00438310 + param_2 * 0x20);
  if ((param_4 & 1) == 0) {
    iVar4 = 0;
    iVar2 = iVar3;
  }
  else {
    iVar4 = 0;
    if (DAT_0043847c == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    iVar2 = unaff_EBX + iVar3;
    if (iVar2 < DAT_00438480) {
      return CONCAT44(iVar3,iVar2);
    }
    if (DAT_00438488 < unaff_EBX) {
      return CONCAT44(iVar3,iVar2);
    }
    iVar2 = param_1 + iVar5;
    if (iVar2 < DAT_00438484) {
      return CONCAT44(iVar3,iVar2);
    }
    if (DAT_0043848c < param_1) {
      return CONCAT44(iVar3,iVar2);
    }
    if (param_1 < DAT_00438484) {
      iVar2 = iVar3 * (DAT_00438484 - param_1);
      iVar5 = iVar5 - (DAT_00438484 - param_1);
      iVar1 = iVar1 + iVar2;
      param_1 = DAT_00438484;
      if (iVar5 < 1) {
        return CONCAT44(iVar3,iVar2);
      }
    }
    iVar2 = param_1 + iVar5;
    if ((DAT_0043848c < iVar2) && (iVar5 = DAT_0043848c - param_1, iVar5 < 1)) {
      return CONCAT44(iVar3,iVar2);
    }
    if (unaff_EBX < DAT_00438480) {
      iVar4 = DAT_00438480 - unaff_EBX;
      iVar3 = iVar3 - iVar4;
      iVar1 = iVar1 + iVar4;
      unaff_EBX = DAT_00438480;
      if (iVar3 < 1) {
        return CONCAT44(iVar3,DAT_00438480);
      }
    }
    iVar2 = iVar3;
    if (DAT_00438488 < unaff_EBX + iVar3) {
      iVar2 = DAT_00438488 - unaff_EBX;
      iVar4 = iVar3 - iVar2;
      if (iVar2 < 1) {
        return CONCAT44(iVar2,iVar2);
      }
    }
  }
  uVar6 = c_blt_sprite_(param_1,iVar1,iVar2,iVar5,iVar4,param_3);
  return uVar6;
}


