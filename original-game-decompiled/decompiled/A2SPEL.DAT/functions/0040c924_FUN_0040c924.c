
/* ==== FUN_0040c924 @ 0040c924 ==== 
 * signature: undefined8 __watcall FUN_0040c924(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0040c924-0040c924
 */

undefined8 * __watcall FUN_0040c924(undefined8 *__return_storage_ptr__,uint param_1)

{
  int iVar1;
  int iVar2;
  byte *__return_storage_ptr___00;
  undefined8 *puVar3;
  byte *in_ECX;
  byte *pbVar4;
  int *piVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int iVar6;
  undefined4 extraout_EDX_02;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbStack_20;
  
  piVar5 = (int *)(DAT_00476774 + (int)__return_storage_ptr__ * 0x4b);
  iVar6 = *(int *)(*(int *)(*piVar5 * 9 + 4 + DAT_00476788) + piVar5[1] * 4);
  if (*(char *)(iVar6 * 0x11 + 0x10 + (int)DAT_00480d6c) == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_00480d6c,iVar6,param_1,(byte *)__return_storage_ptr__);
  }
  __return_storage_ptr___00 = (byte *)fopen_(param_1,&DAT_00444010);
  if (__return_storage_ptr___00 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_1,in_ECX);
  }
  iVar9 = 0;
  iVar2 = iVar6 * 0x11;
  pbStack_20 = (byte *)0x0;
  fwrite_((int *)((int)DAT_00480d6c + iVar2),1);
  uVar7 = 4;
  pbVar4 = __return_storage_ptr___00;
  fwrite_((int *)((int)DAT_00480d6c + iVar2 + 8),1);
  iVar8 = 0;
  while( true ) {
    if (*(int *)((int)DAT_00480d6c + iVar2) <= iVar9) {
      iVar9 = 0;
      iVar2 = iVar6 * 0x11;
      iVar8 = 0;
      while( true ) {
        if (*(int *)((int)DAT_00480d6c + iVar2 + 8) <= iVar9) {
          puVar3 = fclose_((undefined8 *)__return_storage_ptr___00,iVar6,iVar2);
          return puVar3;
        }
        iVar6 = *(int *)(*(int *)((int)DAT_00480d6c + iVar2 + 0xc) + iVar8);
        if (*(char *)(DAT_00480d7c + 8 + iVar6 * 9) == '\0') break;
        iVar8 = iVar8 + 4;
        iVar9 = iVar9 + 1;
        pbVar4 = __return_storage_ptr___00;
        fwrite_((int *)(iVar6 * 9 + DAT_00480d7c),1);
        iVar6 = extraout_EDX_01;
      }
      uVar7 = DAT_00480d7c;
      fclose_((undefined8 *)__return_storage_ptr___00,iVar6,DAT_00480d7c);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX_02,uVar7,pbVar4);
    }
    iVar1 = *(int *)(((int *)((int)DAT_00480d6c + iVar2))[1] + iVar8);
    if (pbStack_20[DAT_004767c8 + 0x20] == 0) break;
    uVar7 = 0x21;
    pbVar4 = __return_storage_ptr___00;
    fwrite_((int *)(DAT_004767c8 + iVar1 * 0x21),1);
    iVar8 = iVar8 + 4;
    pbStack_20 = pbStack_20 + 0x21;
    iVar9 = iVar9 + 1;
  }
  fclose_((undefined8 *)__return_storage_ptr___00,iVar1,uVar7);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX_00,uVar7,pbStack_20);
}


