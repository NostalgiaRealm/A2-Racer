
/* ==== FUN_00402c90 @ 00402c90 ==== 
 * signature: undefined4 __watcall FUN_00402c90(int param_1, int param_2)
 * body: 00402c90-00402cab
 */

undefined4 __watcall FUN_00402c90(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int in_stack_00000004;
  int in_stack_00000008;
  
  FUN_00402280();
  pcVar4 = DAT_0043de48;
  if (DAT_0043de48 == (char *)0x0) {
    pcVar4 = (char *)0x1;
    if (DAT_0043de4c == (char *)0x0) {
      if (DAT_0042b4d8 == -1) {
        if (DAT_0042b4dc == -1) {
          FUN_00408060((char *)0xffffffff);
          iVar2 = DirectSoundCreate(0,&DAT_0043de1c,0);
          if (iVar2 != 0) {
            pcVar4 = FUN_00401f90(iVar2);
            FUN_00408060(pcVar4);
            return 0x2af9;
          }
        }
        else {
          FUN_00408060((char *)0xffffffff);
          iVar2 = DirectSoundCreate(DAT_0043de28 + DAT_0042b4dc * 0xd8,&DAT_0043de1c,0);
          if (iVar2 != 0) {
            pcVar4 = FUN_00401f90(iVar2);
            FUN_00408060(pcVar4);
            return 0x2af9;
          }
        }
      }
      else {
        FUN_00408060((char *)0xffffffff);
        iVar2 = DirectSoundCreate(DAT_0043de28 + DAT_0042b4d8 * 0xd8,&DAT_0043de1c,0);
        if (iVar2 != 0) {
          pcVar4 = FUN_00401f90(iVar2);
          FUN_00408060(pcVar4);
          return 0x2af9;
        }
      }
      DAT_0043de4c = pcVar4;
      pcVar4 = DAT_0043de4c;
      FUN_00408060((char *)0x0);
    }
    pcVar3 = DAT_0043de50;
    if (DAT_0043de50 == (char *)0x0) {
      iVar2 = (**(code **)(*DAT_0043de1c + 0x18))(DAT_0043de1c,DAT_0043de68,3);
      pcVar3 = pcVar4;
      if ((iVar2 != 0) != 0) {
        pcVar4 = FUN_00401f90((uint)(iVar2 != 0));
        FUN_00408060(pcVar4);
        return 0x2af9;
      }
    }
    DAT_0043de50 = pcVar3;
    pcVar3 = DAT_0043de54;
    pcVar1 = DAT_0043de54;
    if ((DAT_0043de54 == (char *)0x0) &&
       (pcVar3 = LocalAlloc(0x40,in_stack_00000004 << 6), DAT_0043de2c = pcVar3, pcVar1 = pcVar4,
       pcVar3 == (char *)0x0)) {
      pcVar3 = (char *)FUN_00408230((char *)0x0);
      pcVar1 = pcVar4;
    }
    DAT_0043de54 = pcVar1;
    DAT_0043de20 = in_stack_00000004;
    if (0 < in_stack_00000004) {
      pcVar3 = (char *)0x0;
      do {
        pcVar3 = pcVar3 + 0x40;
        in_stack_00000004 = in_stack_00000004 + -1;
        pcVar1 = DAT_0043de2c + -0x10 + (int)pcVar3;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = DAT_0043de2c + -8 + (int)pcVar3;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = DAT_0043de2c + -0xc + (int)pcVar3;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      } while (in_stack_00000004 != 0);
    }
    if ((((-1 < in_stack_00000008) && (in_stack_00000008 < 0xe)) ||
        (FUN_00408230(pcVar3), in_stack_00000008 != 0xe)) && (DAT_0043de58 == (char *)0x0)) {
      iVar5 = in_stack_00000008 * 0x10;
      iVar2 = FUN_004022a0(*(int *)(&DAT_0042b3f8 + iVar5),
                           (short)*(undefined4 *)(&DAT_0042b3fc + iVar5),(int)pcVar4,
                           *(int *)(&DAT_0042b404 + iVar5));
      if (iVar2 != 0) {
        return 0x2afa;
      }
      pcVar3 = s_STEREO_0042be24;
      if (*(int *)(&DAT_0042b400 + iVar5) == 0) {
        pcVar3 = &DAT_0042be2c;
      }
      FUN_00408060(pcVar3);
      DAT_0043de58 = pcVar4;
    }
  }
  DAT_0043de48 = pcVar4;
  return 0;
}


