
/* ==== __NTAtMaxFiles_ @ 00438721 ==== 
 * signature: undefined8 __watcall __NTAtMaxFiles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00438721-00438765
 */

undefined8 * __watcall
__NTAtMaxFiles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (DAT_00483160 < DAT_00459e48) {
LAB_00438737:
    puVar1 = (undefined8 *)0x0;
  }
  else {
    for (iVar2 = 0; iVar2 < (int)(DAT_00483160 * 4); iVar2 = iVar2 + 4) {
      if (*(int *)(DAT_00483164 + iVar2) == 0) goto LAB_00438737;
    }
    puVar1 = (undefined8 *)0x1;
  }
  return puVar1;
}


