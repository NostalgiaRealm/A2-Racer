
/* ==== FUN_00407f12 @ 00407f12 ==== 
 * signature: undefined __watcall FUN_00407f12(char param_1, int param_2)
 * body: 00407f12-00407f13
 */

void __watcall FUN_00407f12(char param_1,int param_2)

{
  char *pcVar1;
  undefined3 in_register_00000001;
  int iVar2;
  char in_CL;
  int in_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EDI * 3) = *(char *)(unaff_EDI * 3) + (char)((uint)in_EBX >> 8);
  *(char *)(param_2 + 0x7f) = *(char *)(param_2 + 0x7f) + param_1 + '\x01';
  pcVar1 = (char *)(CONCAT31(in_register_00000001,param_1) + 0x81);
  *pcVar1 = *pcVar1 + in_CL;
  *(char *)(unaff_ESI + 0x7f) = *(char *)(unaff_ESI + 0x7f) + in_CL;
  iVar2 = CONCAT31(in_register_00000001,param_1) + 4;
  pcVar1 = (char *)(unaff_EDI * 3 + 0x40);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(in_EBX + 0x297705f8) = *(char *)(in_EBX + 0x297705f8) + (char)iVar2;
                    /* WARNING: Could not recover jumptable at 0x00407f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00407f31::switchdataD_00407f14)[iVar2])();
  return;
}


