
/* ==== _nheapshrink_ @ 0043c8a2 ==== 
 * signature: longlong __watcall _nheapshrink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0043c8a2-0043c8b5;0043c93e-0043c966
 */

longlong * __watcall _nheapshrink_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  (*(code *)PTR_FUN_004598f0)();
  piVar2 = DAT_00459b94;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[2];
    if (*piVar1 + -0x2c == *(int *)piVar1[9]) {
      __ReleaseMiniHeap_(piVar1);
    }
  }
  (*(code *)PTR_FUN_004598f8)();
  return (longlong *)0x0;
}


