
/* ==== FUN_0040c278 @ 0040c278 ==== 
 * signature: undefined8 __watcall FUN_0040c278(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040c278-0040c2e0
 */

undefined8 * __watcall
FUN_0040c278(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    if (0xb < iVar4) {
      iVar4 = 0;
      iVar1 = 0;
      do {
        if (5 < iVar4) {
          return (undefined8 *)0x1;
        }
        iVar2 = 0;
        for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
          if ((iVar4 != iVar3) &&
             (*(short *)((int)&DAT_00475a0b + iVar1 + 2) ==
              *(short *)((int)&DAT_00475a0b + iVar2 + 2))) {
            return (undefined8 *)0x0;
          }
          iVar2 = iVar2 + 2;
        }
        iVar1 = iVar1 + 2;
        iVar4 = iVar4 + 1;
      } while( true );
    }
    iVar1 = *(int *)((int)&DAT_00475a0b + iVar4) >> 0x10;
    if ((iVar1 < 1) || (6 < iVar1)) break;
    iVar4 = iVar4 + 2;
  }
  return (undefined8 *)0x0;
}


