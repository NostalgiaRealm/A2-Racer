
/* ==== FUN_00402f60 @ 00402f60 ==== 
 * signature: undefined4 __watcall FUN_00402f60(int param_1, int param_2, int param_3)
 * body: 00402f60-00402fa0;00402fa2-0040301c;0040301e-0040304c;0040304e-004030bd
 */

undefined4 __watcall FUN_00402f60(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  FUN_00402280();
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
    if (DAT_0043de54 == (char *)0x0) {
      DAT_0043de20 = (char *)(in_stack_00000004 + in_stack_00000008);
      pcVar3 = LocalAlloc(0x40,(int)DAT_0043de20 * 0x40);
      DAT_0043de2c = pcVar3;
      pcVar1 = pcVar4;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)FUN_00408230((char *)0x0);
        pcVar1 = pcVar4;
      }
    }
    DAT_0043de54 = pcVar1;
    FUN_00408060(pcVar3);
    iVar2 = 0;
    pcVar3 = DAT_0043de20;
    if (0 < (int)DAT_0043de20) {
      pcVar3 = (char *)0x0;
      do {
        if (iVar2 < in_stack_00000008) {
          *(char **)(DAT_0043de2c + 0x34 + (int)pcVar3) = pcVar4;
        }
        else {
          pcVar1 = DAT_0043de2c + 0x34 + (int)pcVar3;
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
        }
        iVar2 = iVar2 + 1;
        pcVar1 = DAT_0043de2c + 0x30 + (int)pcVar3;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1 = DAT_0043de2c + 0x38 + (int)pcVar3;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar3 = pcVar3 + 0x40;
      } while (iVar2 < (int)DAT_0043de20);
    }
    if ((((-1 < in_stack_0000000c) && (in_stack_0000000c < 0xe)) ||
        (pcVar3 = (char *)FUN_00408230(pcVar3), in_stack_0000000c != 0xe)) &&
       (FUN_00408060(pcVar3), pcVar3 = DAT_0043de58, DAT_0043de58 == (char *)0x0)) {
      iVar5 = in_stack_0000000c * 0x10;
      iVar2 = FUN_004023e0(*(int *)(&DAT_0042b3f8 + iVar5),
                           (short)*(undefined4 *)(&DAT_0042b3fc + iVar5),(int)pcVar4,
                           *(int *)(&DAT_0042b404 + iVar5));
      if (iVar2 != 0) {
        return 0x2afa;
      }
      pcVar3 = s_STEREO_0042c0c4;
      if (*(int *)(&DAT_0042b400 + iVar5) == 0) {
        pcVar3 = &DAT_0042c0cc;
      }
      pcVar3 = (char *)FUN_00408060(pcVar3);
      DAT_0043de58 = pcVar4;
    }
    FUN_00408060(pcVar3);
    iVar2 = (**(code **)*DAT_0043de24)(DAT_0043de24,&DAT_00429828,&DAT_0043de14);
    pcVar3 = (char *)0x0;
    if (iVar2 != 0) {
      pcVar3 = FUN_00401f90(iVar2);
      pcVar3 = (char *)FUN_00408230(pcVar3);
    }
    FUN_00408060(pcVar3);
    DAT_0043de48 = pcVar4;
  }
  return 0;
}


