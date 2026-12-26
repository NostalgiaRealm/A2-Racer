
/* ==== __FreeThreadDataList_ @ 0043c7be ==== 
 * signature: undefined __watcall __FreeThreadDataList_(void)
 * body: 0043c7be-0043c7e6
 */

void __watcall __FreeThreadDataList_(void)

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


