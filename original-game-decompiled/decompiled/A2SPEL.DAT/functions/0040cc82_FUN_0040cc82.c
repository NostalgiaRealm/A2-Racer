
/* ==== FUN_0040cc82 @ 0040cc82 ==== 
 * signature: undefined8 __watcall FUN_0040cc82(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040cc82-0040ccac;0040ccb0-0040cdf9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ccad-0040ccaf
 */

undefined8 * __watcall
FUN_0040cc82(undefined8 *__return_storage_ptr__,undefined8 *param_1,uint param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  byte *in_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  puVar2 = xvga_src_fopen(param_1,param_1,param_2);
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_2,in_ECX);
  }
  fread_(&local_24,1);
  fread_(&local_20,1);
  iVar4 = (int)__return_storage_ptr__ * 0x4b;
  *(undefined1 *)(iVar4 + 0x34 + DAT_00476774) = 1;
  iVar3 = FUN_0042bfee(local_24,local_20);
  iVar5 = 0;
  *(int *)(*(int *)(DAT_00476788 + 4 + *(int *)(DAT_00476774 + iVar4) * 9) +
          *(int *)(DAT_00476774 + 4 + iVar4) * 4) = iVar3;
  local_18 = iVar4;
  for (iVar3 = 0; iVar3 < local_24; iVar3 = iVar3 + 1) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_00476774 + local_18) * 9 + 4 +
                                               DAT_00476788) +
                                      ((int *)(DAT_00476774 + local_18))[1] * 4) * 0x11 + 4 +
                             DAT_00480d6c) + iVar5);
    iVar4 = 0x21;
    iVar5 = iVar5 + 4;
    fread_((int *)(DAT_004767c8 + *piVar1 * 0x21),1);
  }
  iVar3 = (int)__return_storage_ptr__ * 5;
  local_1c = (int)__return_storage_ptr__ * 0x4b;
  iVar6 = 0;
  for (iVar5 = 0; iVar5 < local_20; iVar5 = iVar5 + 1) {
    piVar1 = (int *)(iVar6 + *(int *)(DAT_00480d6c + 0xc +
                                     *(int *)(*(int *)(*(int *)(DAT_00476774 + local_1c) * 9 + 4 +
                                                      DAT_00476788) +
                                             ((int *)(DAT_00476774 + local_1c))[1] * 4) * 0x11));
    iVar4 = 9;
    iVar6 = iVar6 + 4;
    fread_((int *)(DAT_00480d7c + *piVar1 * 9),1);
    iVar3 = extraout_EDX_00;
  }
  puVar2 = xvga_src_fclose(puVar2,iVar3,iVar4);
  return puVar2;
}


