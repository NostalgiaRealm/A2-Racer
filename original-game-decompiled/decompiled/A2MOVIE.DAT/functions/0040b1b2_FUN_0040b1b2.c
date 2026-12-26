
/* ==== FUN_0040b1b2 @ 0040b1b2 ==== 
 * signature: undefined4 __watcall FUN_0040b1b2(int param_1)
 * body: 0040b1b2-0040b23f;0040b241-0040b24d
 */

undefined4 __watcall FUN_0040b1b2(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int in_stack_00000004;
  
  pcVar2 = LocalAlloc(0x40,in_stack_00000004 * 0xc);
  DAT_0043ea60 = pcVar2;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)FUN_00408230((char *)0x0);
  }
  iVar3 = 0;
  DAT_0043ea64 = in_stack_00000004;
  if (0 < in_stack_00000004) {
    pcVar2 = (char *)0x0;
    do {
      iVar3 = iVar3 + 1;
      pcVar1 = DAT_0043ea60 + (int)pcVar2;
      pcVar1[0] = -1;
      pcVar1[1] = -1;
      pcVar1[2] = -1;
      pcVar1[3] = -1;
      pcVar1 = DAT_0043ea60 + 4 + (int)pcVar2;
      pcVar1[0] = -1;
      pcVar1[1] = -1;
      pcVar1[2] = -1;
      pcVar1[3] = -1;
      pcVar1 = DAT_0043ea60 + 8 + (int)pcVar2;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar2 = pcVar2 + 0xc;
    } while (iVar3 < DAT_0043ea64);
  }
  DAT_0043ea68 = 1;
  FUN_00408060(pcVar2);
  return 0;
}


