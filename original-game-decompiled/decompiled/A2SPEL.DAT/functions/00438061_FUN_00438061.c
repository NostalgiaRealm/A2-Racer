
/* ==== FUN_00438061 @ 00438061 ==== 
 * signature: undefined4 __watcall FUN_00438061(void)
 * body: 00438061-00438077
 */

undefined4 __watcall FUN_00438061(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 in_EBX;
  
  iVar2 = (*(code *)PTR_FUN_004598d4)();
  if (*(int *)(iVar2 + 0x90) != 0) {
    uVar1 = extraout_ECX;
    raise_((undefined8 *)0x7,*(int *)(iVar2 + 0x90),in_EBX);
    uVar1 = FUN_00438078(uVar1,extraout_EDX);
    return uVar1;
  }
  return 0;
}


