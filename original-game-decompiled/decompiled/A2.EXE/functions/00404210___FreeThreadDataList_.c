
/* ==== __FreeThreadDataList_ @ 00404210 ==== 
 * signature: undefined __watcall __FreeThreadDataList_(void)
 * body: 00404210-00404238
 */

void __watcall __FreeThreadDataList_(void)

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


