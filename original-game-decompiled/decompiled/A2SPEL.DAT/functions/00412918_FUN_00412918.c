
/* ==== FUN_00412918 @ 00412918 ==== 
 * signature: undefined8 __watcall FUN_00412918(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00412918-0041294d;00412951-00412a2d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041294e-00412950
 */

undefined8 * __watcall
FUN_00412918(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [7];
  
  puVar5 = &DAT_00459150;
  puVar4 = auStack_30;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)puVar4 = *(undefined1 *)puVar5;
  if (DAT_00475abc != (undefined8 *)0x0) {
    iVar2 = DAT_00473008 + (int)__return_storage_ptr__ * 0x100;
    if ((*(int *)(iVar2 + 0xc4) != -1) && (*(int *)(iVar2 + 200) != -1)) {
      __return_storage_ptr__ = DAT_00475abc;
      for (iVar3 = 0; iVar3 < (int)DAT_00475abc * 0x19; iVar3 = iVar3 + 0x19) {
        puVar5 = (undefined4 *)(DAT_00475ab8 + iVar3);
        if (((*(char *)(puVar5 + 3) != '\0') &&
            (__return_storage_ptr__ = *(undefined8 **)(iVar2 + 0xc4),
            __return_storage_ptr__ == *(undefined8 **)((int)puVar5 + 0xd))) &&
           (__return_storage_ptr__ = *(undefined8 **)(iVar2 + 200),
           __return_storage_ptr__ == *(undefined8 **)((int)puVar5 + 0x11))) {
          uVar1 = *(undefined1 *)(puVar5 + 3);
          *(undefined4 *)(*(int *)((int)puVar5 + 0x15) * 0x4b + 0x47 + DAT_00476774) = 0xffffffff;
          *(undefined1 *)(DAT_00476774 + 0x35 + *(int *)((int)puVar5 + 0x15) * 0x4b) = 0;
          iVar2 = DAT_00476774;
          *(undefined1 *)(*(int *)((int)puVar5 + 0x15) * 0x4b + 0x34 + DAT_00476774) = 0;
          puVar4 = auStack_30;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          return (undefined8 *)CONCAT31((int3)((uint)iVar2 >> 8),uVar1);
        }
      }
    }
    return (undefined8 *)((uint)__return_storage_ptr__ & 0xffffff00);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,(byte *)0x0);
}


