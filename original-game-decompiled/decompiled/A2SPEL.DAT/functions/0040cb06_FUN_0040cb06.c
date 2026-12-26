
/* ==== FUN_0040cb06 @ 0040cb06 ==== 
 * signature: undefined8 __watcall FUN_0040cb06(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040cb06-0040cb2d;0040cb31-0040cc81
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cb2e-0040cb30
 */

undefined8 * __watcall
FUN_0040cb06(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined8 *__return_storage_ptr___00;
  undefined8 *__return_storage_ptr___01;
  int iVar2;
  byte *in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_2c;
  int local_28;
  undefined8 *local_24;
  int local_20;
  int local_1c;
  
  __return_storage_ptr___00 = xvga_src_fopen(__return_storage_ptr__,__return_storage_ptr__,param_2);
  if (__return_storage_ptr___00 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_2,in_ECX);
  }
  fread_(&local_2c,1);
  uVar4 = 4;
  __return_storage_ptr___01 = (undefined8 *)fread_(&local_28,1);
  local_24 = FUN_00423aeb(__return_storage_ptr___01,extraout_EDX_00,uVar4);
  iVar3 = (int)local_24 * 0x4b;
  *(undefined1 *)(iVar3 + 0x34 + DAT_00476774) = 1;
  iVar5 = local_28;
  iVar2 = FUN_004242bc(1,local_2c);
  *(int *)(iVar3 + DAT_00476774) = iVar2;
  *(undefined4 *)(iVar3 + 4 + DAT_00476774) = 0;
  iVar6 = 0;
  local_1c = iVar3;
  for (iVar2 = 0; iVar2 < local_2c; iVar2 = iVar2 + 1) {
    piVar1 = (int *)(iVar6 + *(int *)(DAT_00480d6c + 4 +
                                     *(int *)(*(int *)(*(int *)(DAT_00476774 + local_1c) * 9 + 4 +
                                                      DAT_00476788) +
                                             ((int *)(DAT_00476774 + local_1c))[1] * 4) * 0x11));
    iVar5 = 0x21;
    iVar6 = iVar6 + 4;
    fread_((int *)(DAT_004767c8 + *piVar1 * 0x21),1);
  }
  iVar3 = (int)local_24 * 5;
  local_20 = (int)local_24 * 0x4b;
  iVar6 = 0;
  for (iVar2 = 0; iVar2 < local_28; iVar2 = iVar2 + 1) {
    piVar1 = (int *)(iVar6 + *(int *)(*(int *)(*(int *)(DAT_00476788 +
                                                        *(int *)(DAT_00476774 + local_20) * 9 + 4) +
                                              ((int *)(DAT_00476774 + local_20))[1] * 4) * 0x11 +
                                      0xc + DAT_00480d6c));
    iVar5 = 9;
    iVar6 = iVar6 + 4;
    fread_((int *)(DAT_00480d7c + *piVar1 * 9),1);
    iVar3 = extraout_EDX_01;
  }
  xvga_src_fclose(__return_storage_ptr___00,iVar3,iVar5);
  return local_24;
}


