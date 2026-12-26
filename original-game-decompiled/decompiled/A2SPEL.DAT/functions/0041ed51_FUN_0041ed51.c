
/* ==== FUN_0041ed51 @ 0041ed51 ==== 
 * signature: undefined __watcall FUN_0041ed51(undefined4 param_1)
 * body: 0041ed51-0041edde
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0041ed51(undefined4 param_1)

{
  int iVar1;
  int extraout_EDX;
  
  if (DAT_00476578 != 0) {
    iVar1 = 0;
    while (iVar1 < DAT_00476574 + -1) {
      FUN_0041eddf(iVar1,iVar1);
      iVar1 = extraout_EDX + 1;
    }
    FUN_0041e122();
    LocalReAlloc(DAT_00476570,0,2);
    LocalReAlloc(DAT_00476584,0,2);
    LocalReAlloc(DAT_0047658c,0,2);
    DAT_00476580 = 0;
    _DAT_00476590 = 0;
    DAT_00476588 = 0;
    DAT_00476574 = 0;
    DAT_00476578 = 0;
    DAT_0047657c = 0;
  }
  return;
}


