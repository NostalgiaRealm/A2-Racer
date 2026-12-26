
/* ==== FUN_00423991 @ 00423991 ==== 
 * signature: undefined __watcall FUN_00423991(int param_1, int param_2)
 * body: 00423991-00423993
 */

void __watcall FUN_00423991(int param_1,int param_2)

{
  char *pcVar1;
  int in_ECX;
  char in_BH;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(in_ECX + 0x39c40042 + unaff_EDI);
  *pcVar1 = *pcVar1 + in_BH;
  in(0x39);
  *(undefined4 *)(unaff_EDI + 0x1c + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 0x1c + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 0x18 + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 0x18 + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 0x14 + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 0x14 + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 0x10 + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 0x10 + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 0xc + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 0xc + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 8 + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 8 + in_ECX * 4);
  *(undefined4 *)(unaff_EDI + 4 + in_ECX * 4) = *(undefined4 *)(unaff_ESI + 4 + in_ECX * 4);
                    /* WARNING: Could not recover jumptable at 0x004239f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004238d7::switchdataD_00423a00)[param_2 + 4])();
  return;
}


