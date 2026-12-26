
/* ==== filelength_ @ 0042f27d ==== 
 * signature: undefined8 __watcall filelength_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042f27d-0042f2d5
 */

undefined8 * __watcall
filelength_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR_FUN_004598d8)();
  DVar1 = lseek_();
  if (DVar1 == 0xffffffff) {
    (*(code *)PTR_FUN_004598dc)();
    puVar2 = (undefined8 *)0xffffffff;
  }
  else {
    puVar2 = (undefined8 *)lseek_();
    (*(code *)PTR_FUN_004598dc)();
    lseek_();
  }
  return puVar2;
}


