
/* ==== FUN_00419c00 @ 00419c00 ==== 
 * signature: undefined4 __fastcall FUN_00419c00(undefined4 param_1, undefined4 param_2)
 * body: 00419c00-00419c11;00419c1b-00419c48;00419c52-00419c86
 */

undefined4 __fastcall FUN_00419c00(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 extraout_EDX;
  byte *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  byte *unaff_retaddr;
  undefined4 *in_stack_00000018;
  
  bVar6 = 0;
  if (in_EAX == 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(0,param_2,unaff_retaddr);
  }
  pcVar1 = strrchr_(param_1,'.');
  if (pcVar1 != (char *)0x0) {
    iVar2 = stricmp_(param_1,&DAT_00430c07);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(0,extraout_EDX,unaff_EBX);
    }
  }
  if (in_stack_00000018 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(DAT_004427c0 + (int)unaff_retaddr * 0xd8);
    puVar5 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar3 = in_stack_00000018 + (uint)bVar6 * -2 + 1;
    *puVar4 = *in_stack_00000018;
    *puVar5 = *puVar3;
    puVar5[(uint)bVar6 * -2 + 1] = puVar3[(uint)bVar6 * -2 + 1];
    (puVar5 + (uint)bVar6 * -2 + 1)[(uint)bVar6 * -2 + 1] =
         (puVar3 + (uint)bVar6 * -2 + 1)[(uint)bVar6 * -2 + 1];
  }
  return 1;
}


