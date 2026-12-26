
/* ==== __RemoveThreadData_ @ 004213db ==== 
 * signature: undefined __watcall __RemoveThreadData_(undefined4 param_1, undefined4 param_2)
 * body: 004213db-00421424
 */

void __watcall __RemoveThreadData_(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (*(code *)PTR___NullExitRtn__00435fc4)(param_2);
  puVar1 = DAT_00442ae0;
  puVar3 = &DAT_00442ae0;
  do {
    puVar2 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
LAB_0042141b:
      (*(code *)PTR___NullExitRtn__00435fc8)();
      return;
    }
    if (extraout_ECX == puVar2[1]) {
      if (puVar2[3] != 0) {
        free_();
        puVar2 = extraout_EDX;
      }
      *puVar3 = *puVar2;
      free_();
      goto LAB_0042141b;
    }
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


