
/* ==== FUN_0041e7b3 @ 0041e7b3 ==== 
 * signature: undefined8 __watcall FUN_0041e7b3(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041e7b3-0041e7d7;0041e7db-0041e7fb;0041e7ff-0041e93b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e7d8-0041e7da 0041e7fc-0041e7fe
 */

undefined8 * __watcall
FUN_0041e7b3(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  byte *in_ECX;
  int iVar5;
  
  if (DAT_00476568 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < DAT_00476564)) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(DAT_00476560 + (int)__return_storage_ptr__ * 0x54 + iVar2);
      iVar2 = iVar2 + 4;
      *(undefined1 *)(DAT_004767c8 + 0x20 + *piVar1 * 0x21) = 0;
    } while (iVar2 != 0xc);
    if (*(int *)((int)__return_storage_ptr__ * 0x54 + 0x3c + DAT_00476560) < 1) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      iVar2 = 0;
      for (iVar5 = 0; iVar4 = DAT_00476560 + (int)__return_storage_ptr__ * 0x54,
          iVar5 < *(int *)(iVar4 + 0x3c); iVar5 = iVar5 + 1) {
        *(undefined1 *)(DAT_004767c8 + 0x20 + *(int *)(iVar2 + *(int *)(iVar4 + 0x2c)) * 0x21) = 0;
        piVar1 = (int *)(iVar2 + *(int *)((int)__return_storage_ptr__ * 0x54 + 0x30 + DAT_00476560))
        ;
        iVar2 = iVar2 + 4;
        *(undefined1 *)(DAT_004767c8 + 0x20 + *piVar1 * 0x21) = 0;
      }
      iVar2 = 0;
      iVar5 = (int)__return_storage_ptr__ * 0x54;
      do {
        *(undefined1 *)(*(int *)(DAT_00476560 + iVar5 + 0x1c + iVar2) * 0x21 + 0x20 + DAT_004767c8)
             = 0;
        piVar1 = (int *)(DAT_00476560 + iVar5 + 0xc + iVar2);
        iVar2 = iVar2 + 4;
        *(undefined1 *)(*piVar1 * 0x21 + 0x20 + DAT_004767c8) = 0;
      } while (iVar2 != 0x10);
      LocalReAlloc(*(HLOCAL *)(iVar5 + 0x2c + DAT_00476560),0,2);
      LocalReAlloc(*(HLOCAL *)(iVar5 + 0x30 + DAT_00476560),0,2);
      LocalReAlloc(*(HLOCAL *)(iVar5 + 0x34 + DAT_00476560),0,2);
      LocalReAlloc(*(HLOCAL *)(iVar5 + 0x38 + DAT_00476560),0,2);
      puVar3 = (undefined8 *)0x1;
    }
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
}


