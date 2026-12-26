
/* ==== fclose_ @ 0042c76d ==== 
 * signature: undefined8 __watcall fclose_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042c76d-0042c7ab
 */

undefined8 * __watcall
fclose_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR_FUN_004598e8)(param_1,param_2);
  puVar1 = DAT_00481018;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      (*(code *)PTR_FUN_004598ec)();
      return (undefined8 *)0xffffffff;
    }
    if (__return_storage_ptr__ == (undefined8 *)puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  (*(code *)PTR_FUN_004598ec)();
  puVar2 = (undefined8 *)__shutdown_stream_(__return_storage_ptr__,1);
  return puVar2;
}


