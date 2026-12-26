
/* ==== _nheapshrink_ @ 00403733 ==== 
 * signature: longlong __watcall _nheapshrink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00403733-00403746;004037cf-004037f7
 */

longlong * __watcall _nheapshrink_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  (*(code *)PTR_FUN_00405a0c)();
  piVar2 = DAT_004059d8;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[2];
    if (*piVar1 + -0x2c == *(int *)piVar1[9]) {
      __ReleaseMiniHeap_(piVar1);
    }
  }
  (*(code *)PTR_FUN_00405a14)();
  return (longlong *)0x0;
}


