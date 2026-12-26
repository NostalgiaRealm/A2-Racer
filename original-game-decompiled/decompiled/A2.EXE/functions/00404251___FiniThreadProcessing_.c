
/* ==== __FiniThreadProcessing_ @ 00404251 ==== 
 * signature: undefined __watcall __FiniThreadProcessing_(void)
 * body: 00404251-00404255
 * thunk to: __FreeThreadDataList_
 */

void __watcall __FiniThreadProcessing_(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_004061a0;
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


