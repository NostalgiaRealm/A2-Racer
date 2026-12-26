
/* ==== set_clipping_limit @ 00409770 ==== 
 * signature: undefined set_clipping_limit(void)
 * body: 00409770-00409770
 */

undefined4 set_clipping_limit(void)

{
  int *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000070;
  
  uStack00000008 = 0x6c;
  uStack0000000c = 0x21007;
  puVar3 = (undefined4 *)&stack0x00000050;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar3 = puVar3 + 1;
  }
  iVar2 = (**(code **)(*in_EAX + 0x18))();
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return in_stack_00000070;
}


