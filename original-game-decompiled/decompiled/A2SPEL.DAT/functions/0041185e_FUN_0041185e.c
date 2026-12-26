
/* ==== FUN_0041185e @ 0041185e ==== 
 * signature: undefined8 __watcall FUN_0041185e(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041185e-004118bf
 */

undefined8 * __watcall
FUN_0041185e(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = DAT_00473008;
  DAT_0045b260 = 0;
  *(undefined4 *)(DAT_00473008 + 0x10 + *(int *)(DAT_0045b22c * 0x4b + 0x37 + DAT_00476774) * 0x100)
       = 0;
  DAT_00458c60 = 0;
  DAT_00475a28 = 0;
  puVar2 = FUN_00408cf0((undefined8 *)0xa,iVar1,0);
  DAT_00475a30 = 1;
  return puVar2;
}


