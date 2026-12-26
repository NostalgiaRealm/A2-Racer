
/* ==== FUN_004267d0 @ 004267d0 ==== 
 * signature: undefined4 __watcall FUN_004267d0(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 004267d0-00426b51
 */

undefined4 __watcall
FUN_004267d0(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int *extraout_EDX;
  int iVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  int iVar10;
  undefined3 in_stack_00000005;
  uint in_stack_0000000c;
  int in_stack_00000010;
  byte in_stack_00000014;
  short *in_stack_00000018;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined4 local_10;
  undefined2 uStack_c;
  short *psStack_a;
  undefined1 local_6;
  char cStack_5;
  
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  uVar5 = in_stack_0000000c & 0x7fff;
  local_12 = 0xfb;
  local_11 = 0x3f;
  if ((in_stack_0000000c & 0x8000) == 0) {
    *(undefined1 *)(in_stack_00000018 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(in_stack_00000018 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_6 == (short *)0x0)) && (_param_5 == 0)) {
    *in_stack_00000018 = 0;
LAB_004269df:
    *(undefined1 *)(in_stack_00000018 + 1) = 0x20;
    *(undefined1 *)((int)in_stack_00000018 + 3) = 1;
    *(undefined1 *)(in_stack_00000018 + 2) = 0x30;
    *(undefined1 *)((int)in_stack_00000018 + 5) = 0;
    return 1;
  }
  if ((short)uVar5 == 0x7fff) {
    *in_stack_00000018 = 1;
    if (((param_6 != (short *)0x80000000) || (_param_5 != 0)) && (((uint)param_6 & 0x40000000) == 0)
       ) {
      in_stack_00000018[2] = 0x2331;
      in_stack_00000018[3] = 0x4e53;
      in_stack_00000018[4] = 0x4e41;
      *(undefined1 *)((int)in_stack_00000018 + 3) = 6;
      *(undefined1 *)(in_stack_00000018 + 5) = 0;
      return 0;
    }
    if ((((in_stack_0000000c & 0x8000) != 0) && (param_6 == (short *)0xc0000000)) && (_param_5 == 0)
       ) {
      in_stack_00000018[2] = 0x2331;
      in_stack_00000018[3] = 0x4e49;
      *(undefined1 *)((int)in_stack_00000018 + 3) = 5;
      in_stack_00000018[4] = 0x44;
      return 0;
    }
    if ((param_6 == (short *)0x80000000) && (_param_5 == 0)) {
      in_stack_00000018[2] = 0x2331;
      in_stack_00000018[3] = 0x4e49;
      *(undefined1 *)((int)in_stack_00000018 + 3) = 5;
      in_stack_00000018[4] = 0x46;
      return 0;
    }
    in_stack_00000018[2] = 0x2331;
    in_stack_00000018[3] = 0x4e51;
    in_stack_00000018[4] = 0x4e41;
    *(undefined1 *)((int)in_stack_00000018 + 3) = 6;
    *(undefined1 *)(in_stack_00000018 + 5) = 0;
    return 0;
  }
  local_6 = (undefined1)uVar5;
  cStack_5 = (char)(uVar5 >> 8);
  local_10._2_2_ = (undefined2)_param_5;
  uStack_c = (undefined2)((uint3)in_stack_00000005 >> 8);
  iVar6 = 0;
  local_10._0_2_ = 0;
  sVar9 = (short)(((uVar5 >> 8) + ((uint)param_6 >> 0x18) * 2) * 0x4d + -0x134312f4 +
                  (int)(uVar5 * 0x4d10) >> 0x10);
  psStack_a = param_6;
  FUN_00427370((int *)(uVar5 * 0x4d10),(uint)&local_10,0);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar9 = sVar9 + 1;
    FUN_004270b0((int *)&local_1c,extraout_EDX);
  }
  *in_stack_00000018 = sVar9;
  if (((in_stack_00000014 & 1) != 0) &&
     (in_stack_00000010 = in_stack_00000010 + sVar9, in_stack_00000010 <= iVar6)) {
    *in_stack_00000018 = (short)iVar6;
    goto LAB_004269df;
  }
  if (0x15 < in_stack_00000010) {
    in_stack_00000010 = 0x15;
  }
  uVar2 = CONCAT11(cStack_5,local_6);
  local_6 = (undefined1)iVar6;
  cStack_5 = (char)((uint)iVar6 >> 8);
  iVar6 = 8;
  iVar10 = uVar2 - 0x3ffe;
  do {
    puVar3 = (uint *)FUN_00425ee0(&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar10 < 0) {
    for (uVar5 = -iVar10 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar3 = (uint *)FUN_00425f10(puVar3);
    }
  }
  psVar1 = in_stack_00000018 + 2;
  iVar6 = in_stack_00000010 + 1;
  psVar7 = psVar1;
  if (0 < iVar6) {
    do {
      FUN_00425ee0((uint *)CONCAT22(psStack_a._0_2_,uStack_c));
      puVar3 = (uint *)FUN_00425ee0(&local_10);
      FUN_00425e70(puVar3,&local_10);
      FUN_00425ee0(&local_10);
      cVar4 = cStack_5 + '0';
      cStack_5 = '\0';
      *(char *)psVar7 = cVar4;
      psVar7 = (short *)((int)psVar7 + 1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  psVar8 = psVar7 + -1;
  if (*(char *)((int)psVar7 + -1) < '5') {
    if (psVar1 <= psVar8) {
      do {
        if ((char)*psVar8 != '0') break;
        psVar8 = (short *)((int)psVar8 + -1);
      } while (psVar1 <= psVar8);
      if (psVar1 <= psVar8) goto LAB_00426b36;
    }
    *(undefined1 *)psVar1 = 0x30;
    *in_stack_00000018 = 0;
    *(undefined1 *)(in_stack_00000018 + 1) = 0x20;
    *(undefined1 *)((int)in_stack_00000018 + 3) = 1;
    *(undefined1 *)((int)in_stack_00000018 + 5) = 0;
    return 1;
  }
  if (psVar1 <= psVar8) {
    do {
      if ((char)*psVar8 != '9') break;
      *(undefined1 *)psVar8 = 0x30;
      psVar8 = (short *)((int)psVar8 + -1);
    } while (psVar1 <= psVar8);
    if (psVar1 <= psVar8) {
      *(char *)psVar8 = (char)*psVar8 + '\x01';
      goto LAB_00426b36;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *in_stack_00000018 = *in_stack_00000018 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_00426b36:
  cVar4 = ((char)psVar8 - (char)in_stack_00000018) + -3;
  *(char *)((int)in_stack_00000018 + 3) = cVar4;
  *(undefined1 *)((int)in_stack_00000018 + cVar4 + 4) = 0;
  return 1;
}


