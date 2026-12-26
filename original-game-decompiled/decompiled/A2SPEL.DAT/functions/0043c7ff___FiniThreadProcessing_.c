
/* ==== __FiniThreadProcessing_ @ 0043c7ff ==== 
 * signature: undefined __watcall __FiniThreadProcessing_(void)
 * body: 0043c7ff-0043c7ff
 */

void __watcall __FiniThreadProcessing_(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00483638;
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 3;
    puVar2 = (undefined4 *)*puVar2;
    if (*piVar1 != 0) {
      free_();
    }
    free_();
  }
  return;
}


