
/* ==== FUN_00401750 @ 00401750 ==== 
 * signature: uint __watcall FUN_00401750(void * param_1)
 * body: 00401750-00401a62
 */

uint __watcall FUN_00401750(void *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  void *in_ECX;
  int *extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 *puVar4;
  undefined4 extraout_EDX_08;
  undefined4 *extraout_EDX_09;
  undefined4 uVar5;
  undefined4 *extraout_EDX_10;
  int *extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  int **ppiVar6;
  undefined8 *puVar7;
  byte **ppbVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined8 uVar11;
  uint local_c0 [28];
  int local_50;
  byte *local_4c;
  byte *local_48;
  undefined4 local_44 [2];
  undefined8 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int *local_30;
  LPSTR local_2c;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_1c;
  LPSTR local_18;
  char local_14;
  
  bVar10 = 0;
  local_c0[0] = FUN_004020fd(in_ECX);
  local_14 = '\0';
  if (1 < local_c0[0]) {
    __set_errno_(9,extraout_ECX);
    return 0xffffffff;
  }
  ppiVar6 = &local_30;
  local_1c = (undefined8 *)FUN_0040216b(local_34,extraout_ECX,&local_38,(int *)&local_3c,0);
  if (local_1c == (undefined8 *)0xffffffff) {
    return 0xffffffff;
  }
  iVar1 = FUN_004022be();
  local_2c = (LPSTR)malloc_((undefined8 *)(iVar1 + 0x10e),(undefined8 *)(iVar1 + 0x10e),ppiVar6);
  iVar1 = extraout_EDX;
  local_18 = local_2c;
  if (local_2c == (LPSTR)0x0) {
    puVar7 = (undefined8 *)(extraout_EDX + 3U & 0xfffffffc);
    puVar2 = stackavail_((undefined8 *)0x0,extraout_EDX,puVar7);
    if (puVar7 < puVar2) {
      local_18 = (LPSTR)local_c0;
    }
    else {
      local_18 = (LPSTR)0x0;
    }
    iVar1 = extraout_EDX_00;
    if (local_18 == (LPSTR)0x0) {
      free_();
      return 0xffffffff;
    }
  }
  ppbVar8 = &local_48;
  FUN_004023e6(local_44,(byte *)(local_18 + iVar1 + -0x107));
  (*(code *)PTR_FUN_00405a4c)();
  local_28 = malloc_(local_3c,extraout_EDX_01,ppbVar8);
  local_20 = local_28;
  if (local_28 == (undefined8 *)0x0) {
    puVar2 = stackavail_((undefined8 *)0x0,(int)local_3c + 3U & 0xfffffffc,ppbVar8);
    if (extraout_EDX_02 < puVar2) {
      local_20 = (undefined8 *)local_c0;
    }
    else {
      local_20 = (undefined8 *)0x0;
    }
    if (local_20 == (undefined8 *)0x0) {
      __set_errno_(2,extraout_EDX_02);
      local_1c = (undefined8 *)0xffffffff;
      __set_doserrno_(10,extraout_EDX_03);
      goto LAB_00401a34;
    }
  }
  _makepath_(local_50,local_48,local_4c);
  iVar1 = extraout_ECX_00;
  __set_errno_(1,extraout_EDX_04);
  uVar9 = local_44[0];
  if (*local_4c == 0) {
LAB_004018e8:
    iVar3 = (*(code *)PTR_FUN_004059f0)();
    iVar1 = extraout_ECX_01;
    if ((*(int *)(iVar3 + 4) != 1) &&
       (iVar3 = (*(code *)PTR_FUN_004059f0)(), iVar1 = extraout_ECX_02, *(int *)(iVar3 + 4) != 9))
    goto LAB_00401a34;
    iVar3 = FUN_004022be();
    puVar4 = (undefined4 *)(extraout_EDX_07 + iVar3);
    if (local_14 == '\0') {
      *puVar4 = DAT_004051e5;
      *(undefined1 *)(puVar4 + (uint)bVar10 * -2 + 1) = (&DAT_004051e9)[(uint)bVar10 * -8];
      puVar2 = (undefined8 *)__set_errno_(0,puVar4);
      local_1c = FUN_00402708(puVar2,extraout_EDX_08,uVar9,iVar1,local_c0[0],local_18,local_20,
                              local_30);
    }
    else {
      __set_errno_(1,puVar4);
    }
    uVar11 = (*(code *)PTR_FUN_004059f0)();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar1 = extraout_ECX_03;
    if (*(int *)((int)uVar11 + 4) != 1) {
      uVar11 = (*(code *)PTR_FUN_004059f0)();
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar1 = extraout_ECX_04;
      if (*(int *)((int)uVar11 + 4) != 9) goto LAB_00401a34;
    }
    puVar2 = (undefined8 *)__set_errno_(0,uVar5);
    *extraout_EDX_09 = DAT_004051ea;
    *(undefined1 *)(extraout_EDX_09 + (uint)bVar10 * -2 + 1) = (&DAT_004051ee)[(uint)bVar10 * -8];
    local_1c = FUN_00402708(puVar2,extraout_EDX_09,uVar9,iVar1,local_c0[0],local_18,local_20,
                            local_30);
    uVar11 = (*(code *)PTR_FUN_004059f0)();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (*(int *)((int)uVar11 + 4) != 1) {
      uVar11 = (*(code *)PTR_FUN_004059f0)();
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if (*(int *)((int)uVar11 + 4) != 9) goto LAB_00401a34;
    }
    __set_errno_(0,uVar5);
    *extraout_EDX_10 = DAT_004051e0;
    *(undefined1 *)(extraout_EDX_10 + (uint)bVar10 * -2 + 1) = (&DAT_004051e4)[(uint)bVar10 * -8];
    puVar2 = FUN_0040173e((undefined8 *)local_18,extraout_EDX_10,uVar9);
    if (puVar2 == (undefined8 *)0x0) goto LAB_00401a34;
  }
  else {
    iVar3 = stricmp_(local_4c,(byte *)&DAT_004051e0);
    if (iVar3 != 0) {
      puVar2 = (undefined8 *)__set_errno_(0,extraout_EDX_05);
      local_1c = FUN_00402708(puVar2,extraout_EDX_06,local_44[0],iVar1,local_c0[0],local_18,local_20
                              ,local_30);
      uVar9 = local_44[0];
      goto LAB_004018e8;
    }
    local_1c = (undefined8 *)0xffffffff;
    puVar2 = FUN_0040173e((undefined8 *)local_18,extraout_EDX_05,local_44[0]);
    uVar9 = local_44[0];
    if (puVar2 == (undefined8 *)0x0) goto LAB_004018e8;
  }
  puVar2 = local_20;
  free_();
  local_30 = (int *)0x0;
  FUN_0040227d((int)local_18,extraout_EDX_11);
  FUN_00401732();
  puVar2 = getenv_((undefined8 *)s_COMSPEC_004051ef,extraout_EDX_12,puVar2);
  local_1c = (undefined8 *)FUN_004028a7(puVar2,extraout_EDX_13);
LAB_00401a34:
  free_();
  free_();
  free_();
  (*(code *)PTR_FUN_00405a50)();
  return (uint)local_1c;
}


