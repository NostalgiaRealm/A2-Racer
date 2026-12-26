
/* ==== __FiniThreadProcessing_ @ 00421466 ==== 
 * signature: undefined __watcall __FiniThreadProcessing_(void)
 * body: 00421466-00421466
 */

void __watcall __FiniThreadProcessing_(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00442ae0;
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


