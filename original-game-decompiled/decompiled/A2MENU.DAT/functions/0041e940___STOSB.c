
/* ==== __STOSB @ 0041e940 ==== 
 * signature: undefined __watcall __STOSB(uint param_1, uint param_2)
 * body: 0041e940-0041e970
 */

void __watcall __STOSB(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  uint in_ECX;
  uint uVar2;
  undefined2 extraout_DX;
  
  if (in_ECX != 0) {
    do {
      if ((param_1 & 3) == 0) break;
      *(char *)param_1 = (char)param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 >> 8 | param_2 << 0x18;
      in_ECX = in_ECX - 1;
    } while (in_ECX != 0);
    puVar1 = (undefined1 *)__STOSD(param_1,param_2);
    uVar2 = in_ECX & 3;
    if (uVar2 != 0) {
      *puVar1 = (char)extraout_DX;
      if ((uVar2 != 1) && (puVar1[1] = (char)((ushort)extraout_DX >> 8), uVar2 != 2)) {
        puVar1[2] = (char)extraout_DX;
      }
    }
  }
  return;
}


