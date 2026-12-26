
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(int param_1, undefined4 param_2, char * param_3)
 * body: 00401000-00401197
 */

undefined4 FUN_00401000(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  void **ppvVar11;
  byte bVar12;
  char local_6bc [300];
  undefined1 local_590 [1412];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  bVar12 = 0;
  ppvVar11 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427f7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = FUN_004011a0(pvVar2);
  local_4 = 0;
  FUN_00407380((int)puVar3);
  FUN_004073d0();
  iVar4 = FUN_00407600();
  FUN_00406ba0(iVar4);
  iVar4 = -1;
  pcVar9 = param_3;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
  } while (cVar1 != '\0');
  if (iVar4 == -2) {
    FUN_00406ac0((int *)0x0);
    pcVar9 = extraout_EDX_00;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_0042b050;
    do {
      pcVar8 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar9 + (uint)bVar12 * -2 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar8 + -uVar6;
    pcVar8 = local_6bc;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + ((uint)bVar12 * -2 + 1) * 4;
      pcVar8 = pcVar8 + ((uint)bVar12 * -2 + 1) * 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
      pcVar8 = pcVar8 + (uint)bVar12 * -2 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = param_3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = param_3 + (uint)bVar12 * -2 + 1;
      cVar1 = *param_3;
      param_3 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar4 = -1;
    pcVar8 = local_6bc;
    do {
      pcVar10 = pcVar8;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar10 = pcVar8 + (uint)bVar12 * -2 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar9 + -uVar6;
    pcVar8 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + (uint)bVar12 * -8 + 4;
      pcVar8 = pcVar8 + (uint)bVar12 * -8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar12 * -2 + 1;
      pcVar8 = pcVar8 + (uint)bVar12 * -2 + 1;
    }
    iVar4 = FUN_00406b50();
    local_6bc[0] = (char)iVar4;
    pcVar9 = extraout_EDX;
  }
  pcVar9 = _strstr(local_6bc,pcVar9);
  if (pcVar9 == (char *)0x0) {
    FUN_00406ac0((int *)0x0);
  }
  else {
    FUN_00406850(&DAT_0043de60,param_1,s_Video_0042b040,4,1);
    iVar4 = FUN_00405b10(&DAT_0043e32c,0);
    FUN_00402c00(iVar4);
    piVar5 = (int *)FUN_00401370(local_590,local_6bc,0);
    puVar3 = (undefined4 *)FUN_00401710(piVar5);
    FUN_00401520(puVar3);
  }
  FUN_00405b10(&DAT_0043e32c,0);
  piVar5 = (int *)FUN_00401a40();
  puVar3 = (undefined4 *)FUN_00406ac0(piVar5);
  local_4 = 0xffffffff;
  FUN_00401290(puVar3);
  *ppvVar11 = local_c;
  return 0;
}


