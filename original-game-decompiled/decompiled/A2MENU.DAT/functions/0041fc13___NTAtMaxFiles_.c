
/* ==== __NTAtMaxFiles_ @ 0041fc13 ==== 
 * signature: undefined8 __watcall __NTAtMaxFiles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041fc13-0041fc57
 */

undefined8 * __watcall
__NTAtMaxFiles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (DAT_00442970 < DAT_00436614) {
LAB_0041fc29:
    puVar1 = (undefined8 *)0x0;
  }
  else {
    for (iVar2 = 0; iVar2 < (int)(DAT_00442970 * 4); iVar2 = iVar2 + 4) {
      if (*(int *)(DAT_00442974 + iVar2) == 0) goto LAB_0041fc29;
    }
    puVar1 = (undefined8 *)0x1;
  }
  return puVar1;
}


