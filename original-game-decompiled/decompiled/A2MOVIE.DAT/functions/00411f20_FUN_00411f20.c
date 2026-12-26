
/* ==== FUN_00411f20 @ 00411f20 ==== 
 * signature: undefined4 __watcall FUN_00411f20(int param_1)
 * body: 00411f20-0041204f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00411f20(int param_1)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  SIZE_T uBytes;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (DAT_004343f0 <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  iVar5 = in_stack_00000004 * 0x20;
  if (*(int *)(DAT_0043ee40 + iVar5 + 8) < 1) {
    FUN_00408230(DAT_0043ee40);
  }
  if (*(int *)(DAT_0043ee40 + iVar5 + 0xc) < 1) {
    FUN_00408230(DAT_0043ee40);
  }
  pcVar4 = *(char **)(DAT_0043ee40 + iVar5 + 0x18);
  uBytes = *(int *)(DAT_0043ee40 + iVar5 + 0xc) * *(int *)(DAT_0043ee40 + iVar5 + 8);
  if (pcVar4 == (char *)0x2) {
    uVar2 = FUN_00409030(2,*(int *)(DAT_0043ee40 + iVar5 + 8));
    pcVar4 = DAT_0043ee40;
    *(undefined4 *)(DAT_0043ee40 + iVar5 + 4) = uVar2;
    if (*(int *)(DAT_0043ee40 + iVar5 + 4) == 0) {
      return 2000;
    }
    if (DAT_0043ee30 == 0) {
      _DAT_004343f8 = 0xff;
    }
    else {
      _DAT_004343f8 = FUN_00411460(DAT_0043ee30,(int)pcVar4);
    }
    _DAT_004343fc = _DAT_004343f8;
    iVar3 = (**(code **)(**(int **)(DAT_0043ee40 + iVar5 + 4) + 0x74))
                      (*(int **)(DAT_0043ee40 + iVar5 + 4),8,&DAT_004343f8);
    if (iVar3 != 0) {
      pcVar4 = FUN_00408490(iVar3);
      FUN_00408230(pcVar4);
    }
  }
  else {
    if (pcVar4 != (char *)0x4) {
      FUN_00408230(pcVar4);
      return 0;
    }
    if ((int)uBytes < 1) {
      FUN_00408230((char *)0x4);
    }
    pvVar1 = LocalAlloc(0x40,uBytes);
    *(HLOCAL *)(DAT_0043ee40 + iVar5) = pvVar1;
    if (*(int *)(DAT_0043ee40 + iVar5) == 0) {
      return 2000;
    }
  }
  pcVar4 = DAT_0043ee40 + iVar5 + 0x1c;
  pcVar4[0] = '\x01';
  pcVar4[1] = '\0';
  pcVar4[2] = '\0';
  pcVar4[3] = '\0';
  return 0;
}


