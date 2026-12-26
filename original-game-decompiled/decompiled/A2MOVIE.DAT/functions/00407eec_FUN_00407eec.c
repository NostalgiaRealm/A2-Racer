
/* ==== FUN_00407eec @ 00407eec ==== 
 * signature: undefined __watcall FUN_00407eec(int param_1)
 * body: 00407eec-00407eef
 */

void __watcall FUN_00407eec(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_EBX;
  byte in_stack_00000004;
  
  pcVar1 = DAT_0043e9dc;
  if (DAT_0043e9dc == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  if (DAT_0042e124 == 1) {
    FUN_00408230(pcVar1);
  }
  if ((DAT_0042e124 == 2) && (DAT_0043e9e4 == 0)) {
    FUN_00408230((char *)0x0);
  }
  iVar2 = FUN_00407950(DAT_0042e120);
  FUN_00413970(iVar2,DAT_0043e9d4,in_EBX,DAT_0043e9d8,in_stack_00000004);
  return;
}


