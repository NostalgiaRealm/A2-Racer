
/* ==== _fsopen_ @ 004132d1 ==== 
 * signature: undefined4 __watcall _fsopen_(undefined4 param_1, undefined4 param_2)
 * body: 004132d1-00413309
 */

undefined4 __watcall _fsopen_(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  
  puVar1 = __open_flags_(param_2,param_2,in_EBX);
  uVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    puVar1 = __allocfp_((undefined8 *)0x0,extraout_EDX,puVar1);
    uVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      uVar2 = __doopen_((int)puVar1);
    }
  }
  return uVar2;
}


