
/* ==== _nheapshrink_ @ 00421766 ==== 
 * signature: longlong __watcall _nheapshrink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00421766-00421779;00421802-0042182a
 */

longlong * __watcall _nheapshrink_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  (*(code *)PTR___NullExitRtn__00435fb4)();
  piVar2 = DAT_00436384;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[2];
    if (*piVar1 + -0x2c == *(int *)piVar1[9]) {
      __ReleaseMiniHeap_(piVar1);
    }
  }
  (*(code *)PTR___NullExitRtn__00435fbc)();
  return (longlong *)0x0;
}


