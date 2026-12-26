
/* ==== get_clipping_limit @ 00409750 ==== 
 * signature: undefined get_clipping_limit(void)
 * body: 00409750-00409750
 */

undefined4 __fastcall get_clipping_limit(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000070;
  undefined4 in_stack_0000007c;
  
  uStack00000010 = in_stack_0000007c;
  uStack00000008 = 0x6c;
  uStack0000000c = 0x21007;
  puVar3 = (undefined4 *)&stack0x00000050;
  uStack00000070 = in_EAX;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar3 = puVar3 + 1;
  }
  uStack00000014 = param_2;
  iVar2 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,&stack0x00000008,&stack0x00000080,0);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return uStack00000070;
}


