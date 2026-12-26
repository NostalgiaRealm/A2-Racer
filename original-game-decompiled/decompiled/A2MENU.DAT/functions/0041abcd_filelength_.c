
/* ==== filelength_ @ 0041abcd ==== 
 * signature: undefined8 __watcall filelength_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041abcd-0041ac25
 */

undefined8 * __watcall
filelength_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  DVar1 = lseek_();
  if (DVar1 == 0xffffffff) {
    (*(code *)PTR___NullExitRtn__00435fa0)();
    puVar2 = (undefined8 *)0xffffffff;
  }
  else {
    puVar2 = (undefined8 *)lseek_();
    (*(code *)PTR___NullExitRtn__00435fa0)();
    lseek_();
  }
  return puVar2;
}


