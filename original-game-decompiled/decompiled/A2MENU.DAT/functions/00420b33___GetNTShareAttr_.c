
/* ==== __GetNTShareAttr_ @ 00420b33 ==== 
 * signature: undefined __watcall __GetNTShareAttr_(undefined4 param_1, undefined4 * param_2)
 * body: 00420b33-00420b61
 */

void __watcall __GetNTShareAttr_(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_1 == 0x40)) {
    *param_2 = 3;
    return;
  }
  if (param_1 == 0x20) {
    *param_2 = 1;
    return;
  }
  if (param_1 == 0x30) {
    *param_2 = 2;
    return;
  }
  *param_2 = 0;
  return;
}


