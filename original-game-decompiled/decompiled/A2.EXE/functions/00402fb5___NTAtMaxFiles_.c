
/* ==== __NTAtMaxFiles_ @ 00402fb5 ==== 
 * signature: undefined8 __watcall __NTAtMaxFiles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402fb5-00402ff9
 */

undefined8 * __watcall
__NTAtMaxFiles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (DAT_00406034 < DAT_00405c44) {
LAB_00402fcb:
    puVar1 = (undefined8 *)0x0;
  }
  else {
    for (iVar2 = 0; iVar2 < (int)(DAT_00406034 * 4); iVar2 = iVar2 + 4) {
      if (*(int *)(DAT_00406038 + iVar2) == 0) goto LAB_00402fcb;
    }
    puVar1 = (undefined8 *)0x1;
  }
  return puVar1;
}


