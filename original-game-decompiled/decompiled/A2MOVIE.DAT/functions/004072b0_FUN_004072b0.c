
/* ==== FUN_004072b0 @ 004072b0 ==== 
 * signature: undefined4 __watcall FUN_004072b0(void)
 * body: 004072b0-004072ba;004072bc-00407307
 */

undefined4 __watcall FUN_004072b0(void)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  
  FUN_00408060(in_EAX);
  iVar1 = (**(code **)(*DAT_0043ea0c + 0x20))(DAT_0043ea0c,0,0,0,FUN_00407260);
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    pcVar2 = (char *)FUN_00408230(pcVar2);
  }
  FUN_00408060(pcVar2);
  return 0;
}


