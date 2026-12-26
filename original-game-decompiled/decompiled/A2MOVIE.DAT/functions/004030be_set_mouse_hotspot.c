
/* ==== set_mouse_hotspot @ 004030be ==== 
 * signature: undefined set_mouse_hotspot(void)
 * body: 004030be-004030ee;00403119-00403122;00403124-00403205;00403207-00403297;00403299-004032ba
 */

undefined4 set_mouse_hotspot(void)

{
  char *pcVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  char *unaff_EBX;
  char *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  FUN_00408060(in_EAX);
  pcVar3 = DAT_0043de50;
  if (DAT_0043de50 == unaff_EDI) {
    iVar2 = (**(code **)(*DAT_0043de1c + 0x18))(DAT_0043de1c,DAT_0043de68,3);
    pcVar3 = unaff_EBX;
    if ((iVar2 != 0) != 0) {
      pcVar3 = FUN_00401f90((uint)(iVar2 != 0));
      FUN_00408060(pcVar3);
      return 0x2af9;
    }
  }
  DAT_0043de50 = pcVar3;
  pcVar3 = DAT_0043de54;
  pcVar1 = DAT_0043de54;
  if (DAT_0043de54 == unaff_EDI) {
    DAT_0043de20 = (char *)(in_stack_00000010 + in_stack_00000014);
    pcVar3 = LocalAlloc(0x40,(int)DAT_0043de20 * 0x40);
    DAT_0043de2c = pcVar3;
    pcVar1 = unaff_EBX;
    if (pcVar3 == unaff_EDI) {
      pcVar3 = (char *)FUN_00408230(pcVar3);
      pcVar1 = unaff_EBX;
    }
  }
  DAT_0043de54 = pcVar1;
  FUN_00408060(pcVar3);
  iVar2 = 0;
  pcVar3 = DAT_0043de20;
  if ((int)unaff_EDI < (int)DAT_0043de20) {
    pcVar3 = (char *)0x0;
    do {
      if (iVar2 < in_stack_00000014) {
        *(char **)(DAT_0043de2c + 0x34 + (int)pcVar3) = unaff_EBX;
      }
      else {
        *(char **)(DAT_0043de2c + 0x34 + (int)pcVar3) = unaff_EDI;
      }
      iVar2 = iVar2 + 1;
      *(char **)(DAT_0043de2c + 0x30 + (int)pcVar3) = unaff_EDI;
      *(char **)(DAT_0043de2c + 0x38 + (int)pcVar3) = unaff_EDI;
      pcVar3 = pcVar3 + 0x40;
    } while (iVar2 < (int)DAT_0043de20);
  }
  if (((((int)unaff_EDI <= in_stack_00000018) && (in_stack_00000018 < 0xe)) ||
      (pcVar3 = (char *)FUN_00408230(pcVar3), in_stack_00000018 != 0xe)) &&
     (FUN_00408060(pcVar3), pcVar3 = DAT_0043de58, DAT_0043de58 == unaff_EDI)) {
    in_stack_00000018 = in_stack_00000018 * 0x10;
    iVar2 = FUN_004023e0(*(int *)(&DAT_0042b3f8 + in_stack_00000018),
                         (short)*(undefined4 *)(&DAT_0042b3fc + in_stack_00000018),(int)unaff_EBX,
                         *(int *)(&DAT_0042b404 + in_stack_00000018));
    if (iVar2 != 0) {
      return 0x2afa;
    }
    pcVar3 = s_STEREO_0042c0c4;
    if (*(char **)(&DAT_0042b400 + in_stack_00000018) == unaff_EDI) {
      pcVar3 = &DAT_0042c0cc;
    }
    pcVar3 = (char *)FUN_00408060(pcVar3);
    DAT_0043de58 = unaff_EBX;
  }
  FUN_00408060(pcVar3);
  pcVar3 = (char *)(**(code **)*DAT_0043de24)(DAT_0043de24,&DAT_00429828,&DAT_0043de14);
  if (pcVar3 != unaff_EDI) {
    pcVar3 = FUN_00401f90((int)pcVar3);
    pcVar3 = (char *)FUN_00408230(pcVar3);
  }
  FUN_00408060(pcVar3);
  DAT_0043de48 = unaff_EBX;
  return 0;
}


