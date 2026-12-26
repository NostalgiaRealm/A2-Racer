
/* ==== __RemoveThreadData_ @ 004041c6 ==== 
 * signature: undefined __watcall __RemoveThreadData_(undefined4 param_1, undefined4 param_2)
 * body: 004041c6-0040420f
 */

void __watcall __RemoveThreadData_(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (*(code *)PTR_FUN_00405a1c)(param_2);
  puVar1 = DAT_004061a0;
  puVar3 = &DAT_004061a0;
  do {
    puVar2 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
LAB_00404206:
      (*(code *)PTR_FUN_00405a20)();
      return;
    }
    if (extraout_ECX == puVar2[1]) {
      if (puVar2[3] != 0) {
        free_();
        puVar2 = extraout_EDX;
      }
      *puVar3 = *puVar2;
      free_();
      goto LAB_00404206;
    }
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


