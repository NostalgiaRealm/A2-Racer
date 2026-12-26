
/* ==== check_smacker_keys @ 0041a1ee ==== 
 * signature: undefined __watcall check_smacker_keys(undefined4 param_1)
 * body: 0041a1ee-0041a1ee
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
    plVar2 = *(longlong **)((int)&DAT_004427e0 + uVar3);
    uVar4 = uVar3;
    if ((plVar2 != (longlong *)0xffffffff) &&
       (plVar2 = keyispressed(plVar2,plVar2,uVar3), uVar4 = uVar3, plVar2 != (longlong *)0x0)) {
      uVar1 = *(uint *)(&DAT_004427e4 + uVar3);
      if (uVar1 != 0) {
        if (uVar1 < 2) {
          DAT_004427dc = 0;
          return;
        }
        if (uVar1 == 2) {
          if (DAT_004427d8 == 0) {
            DAT_004427d8 = 1;
            return;
          }
          DAT_004427d8 = 0;
          return;
        }
      }
      do {
        plVar2 = keyispressed(*(longlong **)((int)&DAT_004427e0 + uVar3),uVar3,uVar4);
        uVar3 = extraout_EDX;
      } while (plVar2 != (longlong *)0x0);
    }
    uVar3 = uVar4 + 8;
  } while( true );
}


