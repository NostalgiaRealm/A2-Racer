
/* ==== mode_available_callback_func @ 00409679 ==== 
 * signature: undefined mode_available_callback_func(void)
 * body: 00409679-00409679
 */

undefined4 __fastcall mode_available_callback_func(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 in_stack_00000060;
  undefined4 *puStack00000074;
  
  uStack0000000c = 0x6c;
  uStack00000010 = 0x1007;
  puVar3 = (undefined4 *)&stack0x00000054;
  puStack00000074 = in_EAX;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar3 = puVar3 + 1;
  }
  iVar2 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,&stack0x0000000c,param_2);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  iVar2 = (**(code **)*puStack00000074)(puStack00000074,&DAT_00429848,&stack0x0000006c);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return in_stack_00000060;
}


