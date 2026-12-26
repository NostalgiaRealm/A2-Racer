
/* ==== FUN_0040c921 @ 0040c921 ==== 
 * signature: undefined8 __watcall FUN_0040c921(undefined8 * __return_storage_ptr__, undefined4 param_1, char param_2)
 * body: 0040c921-0040c923;0040c925-0040c98e;0040c992-0040c9b5;0040c9b9-0040ca72;0040ca78-0040caf0;0040caf6-0040cb05
 */

undefined8 * __watcall FUN_0040c921(undefined8 *__return_storage_ptr__,uint param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  byte *__return_storage_ptr___00;
  undefined8 *puVar4;
  byte *in_ECX;
  byte *pbVar5;
  int *piVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int iVar7;
  undefined4 extraout_EDX_02;
  undefined3 in_register_0000000d;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *local_18;
  
  *(char *)__return_storage_ptr__ = *(char *)__return_storage_ptr__ + (char)__return_storage_ptr__;
  pcVar1 = (char *)(CONCAT31(in_register_0000000d,param_2) + 0x51);
  *pcVar1 = *pcVar1 + (char)param_1;
  piVar6 = (int *)(DAT_00476774 + (int)__return_storage_ptr__ * 0x4b);
  iVar7 = *(int *)(*(int *)(*piVar6 * 9 + 4 + DAT_00476788) + piVar6[1] * 4);
  if (*(char *)(iVar7 * 0x11 + 0x10 + (int)DAT_00480d6c) == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_00480d6c,iVar7,param_1,(byte *)__return_storage_ptr__);
  }
  __return_storage_ptr___00 = (byte *)fopen_(param_1,&DAT_00444010);
  if (__return_storage_ptr___00 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_1,in_ECX);
  }
  iVar10 = 0;
  iVar3 = iVar7 * 0x11;
  local_18 = (byte *)0x0;
  fwrite_((int *)((int)DAT_00480d6c + iVar3),1);
  uVar8 = 4;
  pbVar5 = __return_storage_ptr___00;
  fwrite_((int *)((int)DAT_00480d6c + iVar3 + 8),1);
  iVar9 = 0;
  while( true ) {
    if (*(int *)((int)DAT_00480d6c + iVar3) <= iVar10) {
      iVar10 = 0;
      iVar3 = iVar7 * 0x11;
      iVar9 = 0;
      while( true ) {
        if (*(int *)((int)DAT_00480d6c + iVar3 + 8) <= iVar10) {
          puVar4 = fclose_((undefined8 *)__return_storage_ptr___00,iVar7,iVar3);
          return puVar4;
        }
        iVar7 = *(int *)(*(int *)((int)DAT_00480d6c + iVar3 + 0xc) + iVar9);
        if (*(char *)(DAT_00480d7c + 8 + iVar7 * 9) == '\0') break;
        iVar9 = iVar9 + 4;
        iVar10 = iVar10 + 1;
        pbVar5 = __return_storage_ptr___00;
        fwrite_((int *)(iVar7 * 9 + DAT_00480d7c),1);
        iVar7 = extraout_EDX_01;
      }
      uVar8 = DAT_00480d7c;
      fclose_((undefined8 *)__return_storage_ptr___00,iVar7,DAT_00480d7c);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX_02,uVar8,pbVar5);
    }
    iVar2 = *(int *)(((int *)((int)DAT_00480d6c + iVar3))[1] + iVar9);
    if (local_18[DAT_004767c8 + 0x20] == 0) break;
    uVar8 = 0x21;
    pbVar5 = __return_storage_ptr___00;
    fwrite_((int *)(DAT_004767c8 + iVar2 * 0x21),1);
    iVar9 = iVar9 + 4;
    local_18 = local_18 + 0x21;
    iVar10 = iVar10 + 1;
  }
  fclose_((undefined8 *)__return_storage_ptr___00,iVar2,uVar8);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX_00,uVar8,local_18);
}


