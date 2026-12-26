
/* ==== _FtoS_ @ 0043b9b4 ==== 
 * signature: undefined __fastcall _FtoS_(undefined4 param_1, undefined4 * param_2, int param_3, int param_4, undefined4 param_5, char param_6, char param_7)
 * body: 0043b9b4-0043bbed
 */

void __fastcall
_FtoS_(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
      char param_6,char param_7)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *in_EAX;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined2 extraout_CX;
  undefined4 extraout_ECX;
  uint uVar7;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  double *pdVar8;
  undefined4 extraout_EDX;
  double *extraout_EDX_00;
  int unaff_EBX;
  int iVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  undefined8 uVar11;
  char local_44 [20];
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  char *local_10;
  
  local_10 = in_EAX;
  uVar11 = FUN_0043e79a(CONCAT22((short)((uint)param_1 >> 0x10),
                                 CONCAT11((char)param_1,(char)param_1)),param_2,*param_2,param_2[1],
                        (undefined4 *)local_44);
  pdVar8 = (double *)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    uVar7 = CONCAT31((int3)((uint)extraout_ECX >> 8),param_7);
    if (CONCAT31((int3)((ulonglong)uVar11 >> 8),param_7) == 0x47) {
      local_30 = ABS(*pdVar8);
      if ((((ulonglong)local_30 & 0x7fffffff00000000) != 0) ||
         ((undefined8 *)local_30 != (undefined8 *)0x0)) {
        IF_LOG10((undefined8 *)local_30,pdVar8,unaff_EBX);
        dVar1 = (double)extraout_ST0;
        local_30._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
        uVar2 = local_30._4_4_;
        local_30._0_4_ = SUB84(dVar1,0);
        uVar3 = (undefined8 *)local_30;
        local_30 = dVar1;
        FUN_0043e89b(uVar7,extraout_EDX,uVar3,uVar2);
        uVar7 = extraout_ECX_00;
        fVar10 = __CHP();
        local_18 = (int)ROUND(fVar10);
        pdVar8 = extraout_EDX_00;
        if ((local_18 < -4) || (unaff_EBX <= local_18)) {
          uVar7 = CONCAT31((int3)(uVar7 >> 8),0x45);
          goto LAB_0043ba69;
        }
        if (0.0 <= local_30) {
          local_18 = local_18 + 1;
        }
        unaff_EBX = unaff_EBX - local_18;
        if (local_18 < 0) {
          unaff_EBX = unaff_EBX + -1;
        }
      }
      uVar7 = CONCAT31((int3)(uVar7 >> 8),0x46);
      param_4 = 0;
    }
LAB_0043ba69:
    if (((uVar7 & 0xff) == 0x45) && ((param_4 <= -unaff_EBX || (unaff_EBX + 2 <= param_4))))
    goto LAB_0043ba84;
    if (param_7 == 'E') {
      if (param_4 < 1) {
        if (param_4 < 0) {
          unaff_EBX = param_4 + unaff_EBX;
        }
      }
      else {
        unaff_EBX = unaff_EBX + 1;
      }
    }
    local_28 = *pdVar8;
    if (((((*(uint *)((int)pdVar8 + 4) & 0x7fffffff) != 0) || (*(int *)pdVar8 != 0)) &&
        ((uVar7 & 0xff) != 0x45)) && (param_4 != 0)) {
      _Scale10V_(uVar7,pdVar8,*(int *)pdVar8,*(uint *)((int)pdVar8 + 4),param_4);
      local_28 = (double)extraout_ST0_00;
      uVar7 = extraout_ECX_01;
    }
    __cvt_(uVar7,local_28._4_4_,local_28,unaff_EBX,&local_20,&local_1c,uVar7 & 0xff,local_44);
    pcVar4 = local_10;
    local_14 = local_10;
    if (local_1c == 0) {
      if ((char)((ushort)extraout_CX >> 8) != '\0') {
        *local_10 = '+';
        local_14 = local_10 + 1;
      }
    }
    else {
      *local_10 = '-';
      local_14 = local_10 + 1;
    }
    iVar9 = param_3 + 1;
    if ((char)extraout_CX == 'E') {
      if (unaff_EBX - param_4 <= param_3) {
        local_14 = DoFFormat_((int)local_14,local_44);
        iVar9 = (int)local_14 - (int)local_10;
        if ((param_6 != '\0') && (iVar9 < param_3)) {
          *local_14 = param_6;
          local_14 = local_14 + 1;
          iVar9 = iVar9 + 1;
        }
        if ((((ulonglong)local_28 & 0x7fffffff00000000) != 0) || ((int)local_28 != 0)) {
          local_20 = local_20 - param_4;
        }
        iVar5 = DoEFormat_((int)local_14,local_20);
        iVar9 = iVar9 + iVar5;
      }
    }
    else if ((int)(local_14 + ((local_20 + 1 + unaff_EBX) - (int)local_10)) <= param_3) {
      pcVar6 = DoFFormat_((int)local_14,local_44);
      iVar9 = (int)pcVar6 - (int)pcVar4;
    }
  }
  else {
    pcVar4 = local_10;
    for (iVar9 = 0; local_44[iVar9] != '\0'; iVar9 = iVar9 + 1) {
      if (iVar9 < param_3) {
        *pcVar4 = local_44[iVar9];
      }
      pcVar4 = pcVar4 + 1;
    }
  }
  if (iVar9 <= param_3) {
    AdjField_(local_10,iVar9);
    return;
  }
LAB_0043ba84:
  memset_(local_10,0x2a);
  return;
}


