
/* ==== get_mouse_type @ 00402cac ==== 
 * signature: undefined get_mouse_type(void)
 * body: 00402cac-00402cce;00402cd0-00402d17;00402d21-00402d80;00402d82-00402d9d;00402d9f-00402dc5;00402dc7-00402de0;00402de2-00402e13
 */

undefined4 get_mouse_type(void)

{
  char *pcVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *unaff_ESI;
  int in_stack_00000010;
  int in_stack_00000014;
  
  pcVar4 = (char *)0x1;
  if (in_EAX == unaff_ESI) {
    if (DAT_0042b4d8 == -1) {
      if (DAT_0042b4dc == -1) {
        FUN_00408060((char *)0xffffffff);
        pcVar2 = (char *)DirectSoundCreate(unaff_ESI,&DAT_0043de1c,unaff_ESI);
        if (pcVar2 != unaff_ESI) {
          pcVar4 = FUN_00401f90((int)pcVar2);
          FUN_00408060(pcVar4);
          return 0x2af9;
        }
      }
      else {
        FUN_00408060((char *)0xffffffff);
        pcVar2 = (char *)DirectSoundCreate(DAT_0043de28 + DAT_0042b4dc * 0xd8,&DAT_0043de1c,
                                           unaff_ESI);
        if (pcVar2 != unaff_ESI) {
          pcVar4 = FUN_00401f90((int)pcVar2);
          FUN_00408060(pcVar4);
          return 0x2af9;
        }
      }
    }
    else {
      FUN_00408060((char *)0xffffffff);
      pcVar2 = (char *)DirectSoundCreate(DAT_0043de28 + DAT_0042b4d8 * 0xd8,&DAT_0043de1c,unaff_ESI)
      ;
      if (pcVar2 != unaff_ESI) {
        pcVar4 = FUN_00401f90((int)pcVar2);
        FUN_00408060(pcVar4);
        return 0x2af9;
      }
    }
    DAT_0043de4c = pcVar4;
    pcVar4 = DAT_0043de4c;
    FUN_00408060(pcVar2);
  }
  pcVar2 = DAT_0043de50;
  if (DAT_0043de50 == unaff_ESI) {
    iVar3 = (**(code **)(*DAT_0043de1c + 0x18))(DAT_0043de1c,DAT_0043de68,3);
    pcVar2 = pcVar4;
    if ((iVar3 != 0) != 0) {
      pcVar4 = FUN_00401f90((uint)(iVar3 != 0));
      FUN_00408060(pcVar4);
      return 0x2af9;
    }
  }
  DAT_0043de50 = pcVar2;
  pcVar2 = DAT_0043de54;
  pcVar1 = DAT_0043de54;
  if ((DAT_0043de54 == unaff_ESI) &&
     (pcVar2 = LocalAlloc(0x40,in_stack_00000010 << 6), DAT_0043de2c = pcVar2, pcVar1 = pcVar4,
     pcVar2 == unaff_ESI)) {
    pcVar2 = (char *)FUN_00408230(pcVar2);
    pcVar1 = pcVar4;
  }
  DAT_0043de54 = pcVar1;
  DAT_0043de20 = in_stack_00000010;
  if ((int)unaff_ESI < in_stack_00000010) {
    pcVar2 = (char *)0x0;
    do {
      pcVar2 = pcVar2 + 0x40;
      in_stack_00000010 = in_stack_00000010 + -1;
      *(char **)(DAT_0043de2c + -0x10 + (int)pcVar2) = unaff_ESI;
      *(char **)(DAT_0043de2c + -8 + (int)pcVar2) = unaff_ESI;
      *(char **)(DAT_0043de2c + -0xc + (int)pcVar2) = unaff_ESI;
    } while (in_stack_00000010 != 0);
  }
  if (((((int)unaff_ESI <= in_stack_00000014) && (in_stack_00000014 < 0xe)) ||
      (FUN_00408230(pcVar2), in_stack_00000014 != 0xe)) && (DAT_0043de58 == unaff_ESI)) {
    in_stack_00000014 = in_stack_00000014 * 0x10;
    iVar3 = FUN_004022a0(*(int *)(&DAT_0042b3f8 + in_stack_00000014),
                         (short)*(undefined4 *)(&DAT_0042b3fc + in_stack_00000014),(int)pcVar4,
                         *(int *)(&DAT_0042b404 + in_stack_00000014));
    if (iVar3 != 0) {
      return 0x2afa;
    }
    pcVar2 = s_STEREO_0042be24;
    if (*(char **)(&DAT_0042b400 + in_stack_00000014) == unaff_ESI) {
      pcVar2 = &DAT_0042be2c;
    }
    FUN_00408060(pcVar2);
    DAT_0043de58 = pcVar4;
  }
  DAT_0043de48 = pcVar4;
  return 0;
}


