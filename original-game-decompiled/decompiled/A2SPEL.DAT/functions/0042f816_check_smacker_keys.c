
/* ==== check_smacker_keys @ 0042f816 ==== 
 * signature: undefined __watcall check_smacker_keys(undefined4 param_1)
 * body: 0042f816-0042f816
 */

void __watcall check_smacker_keys(undefined4 param_1)

{
  uint uVar1;
  longlong *plVar2;
  uint extraout_EDX;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  do {
    if (0x9f < (int)uVar3) {
      return;
    }
    plVar2 = *(longlong **)((int)&DAT_00480f50 + uVar3);
    uVar4 = uVar3;
    if ((plVar2 != (longlong *)0xffffffff) &&
       (plVar2 = keyispressed(plVar2,plVar2,uVar3), uVar4 = uVar3, plVar2 != (longlong *)0x0)) {
      uVar1 = *(uint *)(&DAT_00480f54 + uVar3);
      if (uVar1 != 0) {
        if (uVar1 < 2) {
          DAT_00480f4c = 0;
          return;
        }
        if (uVar1 == 2) {
          if (DAT_00480f48 == 0) {
            DAT_00480f48 = 1;
            return;
          }
          DAT_00480f48 = 0;
          return;
        }
      }
      do {
        plVar2 = keyispressed(*(longlong **)((int)&DAT_00480f50 + uVar3),uVar3,uVar4);
        uVar3 = extraout_EDX;
      } while (plVar2 != (longlong *)0x0);
    }
    uVar3 = uVar4 + 8;
  } while( true );
}


