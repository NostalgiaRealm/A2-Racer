
/* ==== show_mouse @ 00402e14 ==== 
 * signature: undefined show_mouse(void)
 * body: 00402e14-00402e3d;00402e3f-00402e76;00402e78-00402f5e
 */

undefined4 __fastcall show_mouse(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *unaff_EBX;
  char *unaff_ESI;
  int in_stack_00000010;
  int in_stack_00000014;
  
  iVar2 = (**(code **)(param_2 + 0x18))();
  if ((iVar2 != 0) != 0) {
    pcVar3 = FUN_00401f90((uint)(iVar2 != 0));
    FUN_00408060(pcVar3);
    return 0x2af9;
  }
  pcVar3 = DAT_0043de54;
  DAT_0043de50 = unaff_EBX;
  pcVar1 = DAT_0043de54;
  if ((DAT_0043de54 == unaff_ESI) &&
     (pcVar3 = LocalAlloc(0x40,in_stack_00000010 << 6), DAT_0043de2c = pcVar3, pcVar1 = unaff_EBX,
     pcVar3 == unaff_ESI)) {
    pcVar3 = (char *)FUN_00408230(pcVar3);
    pcVar1 = unaff_EBX;
  }
  DAT_0043de54 = pcVar1;
  DAT_0043de20 = in_stack_00000010;
  if ((int)unaff_ESI < in_stack_00000010) {
    pcVar3 = (char *)0x0;
    do {
      pcVar3 = pcVar3 + 0x40;
      in_stack_00000010 = in_stack_00000010 + -1;
      *(char **)(DAT_0043de2c + -0x10 + (int)pcVar3) = unaff_ESI;
      *(char **)(DAT_0043de2c + -8 + (int)pcVar3) = unaff_ESI;
      *(char **)(DAT_0043de2c + -0xc + (int)pcVar3) = unaff_ESI;
    } while (in_stack_00000010 != 0);
  }
  if (((((int)unaff_ESI <= in_stack_00000014) && (in_stack_00000014 < 0xe)) ||
      (FUN_00408230(pcVar3), in_stack_00000014 != 0xe)) && (DAT_0043de58 == unaff_ESI)) {
    in_stack_00000014 = in_stack_00000014 * 0x10;
    iVar2 = FUN_004022a0(*(int *)(&DAT_0042b3f8 + in_stack_00000014),
                         (short)*(undefined4 *)(&DAT_0042b3fc + in_stack_00000014),(int)unaff_EBX,
                         *(int *)(&DAT_0042b404 + in_stack_00000014));
    if (iVar2 != 0) {
      return 0x2afa;
    }
    pcVar3 = s_STEREO_0042be24;
    if (*(char **)(&DAT_0042b400 + in_stack_00000014) == unaff_ESI) {
      pcVar3 = &DAT_0042be2c;
    }
    FUN_00408060(pcVar3);
    DAT_0043de58 = unaff_EBX;
  }
  DAT_0043de48 = unaff_EBX;
  return 0;
}


