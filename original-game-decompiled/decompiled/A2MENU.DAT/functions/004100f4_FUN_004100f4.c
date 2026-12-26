
/* ==== FUN_004100f4 @ 004100f4 ==== 
 * signature: undefined __watcall FUN_004100f4(void)
 * body: 004100f4-00410167
 */

void __watcall FUN_004100f4(void)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_EBP;
  char *pcVar4;
  int in_stack_00000014;
  
  fread_((int *)&stack0x00000000,0x14);
  pbVar3 = (byte *)0x4;
  fread_(&stack0x00000014,1);
  pcVar4 = (char *)(DAT_004381dc + unaff_EBP);
  do {
    cVar1 = *(char *)register0x00000010;
    *pcVar4 = cVar1;
    if (cVar1 == '\0') break;
    cVar1 = *(char *)((int)register0x00000010 + 1);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 2);
    pcVar4[1] = cVar1;
    pcVar4 = pcVar4 + 2;
  } while (cVar1 != '\0');
  iVar2 = DAT_004381dc;
  *(int *)(DAT_004381dc + 0x14 + unaff_EBP) = in_stack_00000014;
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_004381dc + unaff_EBP,iVar2,pbVar3);
}


