
/* ==== __RemoveThreadData_ @ 0043c774 ==== 
 * signature: undefined __watcall __RemoveThreadData_(undefined4 param_1, undefined4 param_2)
 * body: 0043c774-0043c7bd
 */

void __watcall __RemoveThreadData_(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (*(code *)PTR_FUN_00459900)(param_2);
  puVar1 = DAT_00483638;
  puVar3 = &DAT_00483638;
  do {
    puVar2 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
LAB_0043c7b4:
      (*(code *)PTR_FUN_00459904)();
      return;
    }
    if (extraout_ECX == puVar2[1]) {
      if (puVar2[3] != 0) {
        free_();
        puVar2 = extraout_EDX;
      }
      *puVar3 = *puVar2;
      free_();
      goto LAB_0043c7b4;
    }
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


