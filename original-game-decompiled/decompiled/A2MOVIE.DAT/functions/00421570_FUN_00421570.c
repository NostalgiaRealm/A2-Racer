
/* ==== FUN_00421570 @ 00421570 ==== 
 * signature: undefined __watcall FUN_00421570(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 00421570-0042161d
 */

void __watcall FUN_00421570(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int in_stack_00000008;
  uint in_stack_0000000c;
  undefined1 *in_stack_00000010;
  
  DAT_0043f8cc = (int *)FUN_00424880();
  DAT_0043f8d4 = DAT_0043f8cc[1] + -1;
  pcVar4 = (char *)((uint)(*DAT_0043f8cc == 0x2d) + in_stack_00000008);
  FUN_004247e0((char *)DAT_0043f8cc,DAT_0043f8d4,in_stack_0000000c);
  iVar2 = DAT_0043f8cc[1];
  DAT_0043f8d8 = DAT_0043f8d4 < iVar2 + -1;
  DAT_0043f8d4 = DAT_0043f8cc[1] + -1;
  if ((-5 < DAT_0043f8d4) && (DAT_0043f8d4 < (int)in_stack_0000000c)) {
    iVar3 = DAT_0043f8d4;
    if ((bool)DAT_0043f8d8) {
      cVar1 = *pcVar4;
      iVar3 = CONCAT31((int3)((uint)DAT_0043f8d4 >> 8),cVar1);
      while (cVar1 != '\0') {
        cVar1 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
      }
      pcVar4[-1] = '\0';
    }
    FUN_00421650(iVar3,(char *)(iVar2 + -1),in_stack_0000000c);
    return;
  }
  FUN_00421620(DAT_0043f8d4,in_stack_00000010,in_stack_0000000c,(uint)(byte)DAT_0043f8d8);
  return;
}


