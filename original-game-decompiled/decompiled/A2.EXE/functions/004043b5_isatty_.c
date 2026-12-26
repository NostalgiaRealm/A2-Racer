
/* ==== isatty_ @ 004043b5 ==== 
 * signature: longlong __watcall isatty_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004043b5-004043f5
 */

longlong * __watcall isatty_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar2 = (*(code *)PTR_FUN_004059f4)(param_1);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  iVar1 = FUN_004048fa((HANDLE)uVar2);
  if (iVar1 == 2) {
    (*(code *)PTR_FUN_004059f8)();
    return (longlong *)0x1;
  }
  (*(code *)PTR_FUN_004059f8)(uVar3);
  return (longlong *)0x0;
}


