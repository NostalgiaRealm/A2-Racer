
/* ==== FUN_00422e17 @ 00422e17 ==== 
 * signature: undefined __watcall FUN_00422e17(undefined4 param_1, uint param_2)
 * body: 00422e17-00422e43;00422e47-00422e6d;00422e71-00422eab
 */

void __watcall FUN_00422e17(float *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint in_EBX;
  
  if (((int)param_2 < 0) || ((int)DAT_004767cc < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,(byte *)param_1);
  }
  if ((-1 < (int)in_EBX) && ((int)in_EBX <= (int)DAT_004767cc)) {
    iVar1 = param_2 * 0x21;
    iVar2 = in_EBX * 0x21;
    *param_1 = *(float *)(iVar1 + DAT_004767c8) + *(float *)(DAT_004767c8 + iVar2);
    param_1[1] = *(float *)(iVar1 + 4 + DAT_004767c8) + *(float *)(DAT_004767c8 + 4 + iVar2);
    param_1[2] = *(float *)(iVar1 + 8 + DAT_004767c8) + *(float *)(DAT_004767c8 + 8 + iVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004767cc,param_2,in_EBX,(byte *)param_1);
}


