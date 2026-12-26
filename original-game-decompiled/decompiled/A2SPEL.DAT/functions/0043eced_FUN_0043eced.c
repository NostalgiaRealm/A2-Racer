
/* ==== FUN_0043eced @ 0043eced ==== 
 * signature: undefined __watcall FUN_0043eced(undefined4 param_1, uint param_2)
 * body: 0043eced-0043ed3d
 */

uint __watcall FUN_0043eced(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_1 | param_2;
  if (uVar2 != 0) {
    if ((param_2 & 0xfff00000) == 0) {
      do {
        bVar3 = CARRY4(param_1,param_1);
        param_1 = param_1 * 2;
        param_2 = param_2 * 2 + (uint)bVar3;
      } while ((param_2 & 0xfff00000) == 0);
    }
    else if ((param_2 & 0xffe00000) != 0) {
      do {
        uVar1 = param_2 & 1;
        param_2 = param_2 >> 1;
        uVar1 = (uint)(CONCAT14(uVar1 != 0,param_1) >> 1);
        uVar2 = (uint)(CONCAT14((param_1 & 1) != 0,uVar2) >> 1);
        param_1 = uVar1;
      } while ((param_2 & 0xffe00000) != 0);
      param_1 = uVar1 + CARRY4(uVar2,uVar2);
    }
  }
  return param_1;
}


