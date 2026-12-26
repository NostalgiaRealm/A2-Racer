
/* ==== freopen_ @ 0042c51f ==== 
 * signature: undefined4 __watcall freopen_(undefined4 param_1, undefined4 param_2)
 * body: 0042c51f-0042c586
 */

undefined4 __watcall freopen_(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  longlong *in_EBX;
  
  puVar1 = __open_flags_(param_2,param_2,in_EBX);
  uVar3 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    (*(code *)PTR_FUN_004598d8)();
    uVar3 = extraout_EDX;
    if (DAT_00459b34 != (code *)0x0) {
      (*DAT_00459b34)();
      uVar3 = extraout_EDX_00;
    }
    plVar2 = close_file_(in_EBX,uVar3,(uint)in_EBX);
    uVar3 = 0;
    if (plVar2 != (longlong *)0x0) {
      *(uint *)((int)plVar2 + 0xc) = *(uint *)((int)plVar2 + 0xc) & 0x4000;
      uVar3 = __doopen_((int)plVar2);
    }
    (*(code *)PTR_FUN_004598dc)();
  }
  return uVar3;
}


