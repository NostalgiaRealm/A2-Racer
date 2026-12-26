
/* ==== calibrate_joysticks @ 0040df1e ==== 
 * signature: undefined calibrate_joysticks(void)
 * body: 0040df1e-0040df9f
 */

int calibrate_joysticks(void)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  uint unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    in_EAX = (char *)FUN_00408060(in_EAX);
  }
  if ((unaff_EBX & 8) != 0) {
    in_EAX = (char *)FUN_00408060(in_EAX);
  }
  if ((unaff_EBX & 4) != 0) {
    in_EAX = (char *)FUN_00408060(in_EAX);
  }
  FUN_00408060(in_EAX);
  iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x332) + 0x50))
                    (*(int **)(unaff_ESI + 0x332),DAT_0043de68,unaff_EBX);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


