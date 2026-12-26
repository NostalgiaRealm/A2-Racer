
/* ==== FUN_004071b1 @ 004071b1 ==== 
 * signature: undefined __watcall FUN_004071b1(byte * param_1, char * param_2, undefined4 param_3, int param_4)
 * body: 004071b1-004071b3
 */

/* WARNING: Instruction at (ram,0x0040727d) overlaps instruction at (ram,0x0040727a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004071b1(byte *param_1,char *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  char cVar5;
  byte bVar13;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  char cVar15;
  char cVar16;
  byte bVar18;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar17;
  uint extraout_EDX_03;
  int unaff_EBP;
  char *unaff_ESI;
  char *pcVar20;
  int iVar21;
  uint *unaff_EDI;
  short *psVar22;
  byte in_CF;
  bool bVar23;
  byte bVar24;
  undefined4 uStack00000004;
  int in_stack_00000008;
  char *pcStack0000000c;
  byte bVar14;
  byte bVar19;
  
  bVar24 = 0;
  bVar14 = (byte)((uint)param_1 >> 8);
  bVar18 = bVar14 + (byte)*unaff_EDI;
  bVar13 = bVar18 + in_CF;
  puVar8 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar13,(char)param_1));
  uVar12 = (uint)(CARRY1(bVar14,(byte)*unaff_EDI) || CARRY1(bVar18,in_CF));
  bVar23 = CARRY4(*unaff_EDI,(uint)&stack0x00000000) ||
           CARRY4((uint)(&stack0x00000000 + *unaff_EDI),uVar12);
  *unaff_EDI = (uint)(&stack0x00000000 + *unaff_EDI + uVar12);
  uVar12 = *unaff_EDI;
  bVar18 = (byte)*unaff_EDI + bVar13;
  *(byte *)unaff_EDI = bVar18 + bVar23;
  uVar12 = (uint)(CARRY1((byte)uVar12,bVar13) || CARRY1(bVar18,bVar23));
  bVar23 = CARRY4((uint)puVar8,*puVar8) || CARRY4((int)puVar8 + *puVar8,uVar12);
  pbVar6 = (byte *)((int)puVar8 + *puVar8 + uVar12);
  bVar18 = (byte)pbVar6 + *pbVar6;
  cVar5 = bVar18 + bVar23;
  puVar8 = (uint *)CONCAT31((int3)((uint)pbVar6 >> 8),cVar5);
  uVar4 = (uint)(CARRY1((byte)pbVar6,*pbVar6) || CARRY1(bVar18,bVar23));
  uVar12 = *puVar8;
  uVar1 = *puVar8;
  *puVar8 = (uint)((char *)(uVar1 + (int)puVar8) + uVar4);
  *(char *)puVar8 =
       (char)*puVar8 + cVar5 + (CARRY4(uVar12,(uint)puVar8) || CARRY4(uVar1 + (int)puVar8,uVar4));
  uVar3 = TaskRegister();
  *(undefined2 *)unaff_ESI = uVar3;
  bVar13 = (byte)param_4;
  cRam0b000c00 = cRam0b000c00 + bVar13;
  *param_2 = *param_2 + bVar13;
  *(byte *)param_4 = *(char *)param_4 + bVar13;
  *(byte *)puVar8 = (char)*puVar8 + bVar13;
  *(byte *)unaff_EDI = (byte)*unaff_EDI + cVar5;
  *unaff_ESI = *unaff_ESI + cVar5;
  cRam03000400 = cRam03000400 + cVar5;
  *param_2 = *param_2 + cVar5;
  *(char *)param_4 = *(char *)param_4 + cVar5;
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  pbVar6 = (byte *)(unaff_EBP + -0x1ffbf8d);
  bVar18 = *pbVar6;
  bVar14 = (byte)param_3;
  *pbVar6 = *pbVar6 + bVar14;
  cVar15 = (char)((uint)param_4 >> 8);
  if (CARRY1(bVar18,bVar14)) {
    bVar19 = (byte)((uint)param_2 >> 8);
    cVar16 = (char)param_2;
    bVar18 = bVar19 + bVar14;
    param_2 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar18,cVar16));
    if (!CARRY1(bVar19,bVar14)) {
      param_2 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar16 + cVar5);
      goto code_r0x00407229;
    }
    *(char *)puVar8 = (char)*puVar8 + cVar16;
    if ((char)*puVar8 == '\0') goto code_r0x00407231;
    *(byte *)(unaff_EDI + 0x1d) = (byte)unaff_EDI[0x1d] + cVar15;
    pbVar7 = (byte *)((int)puVar8 + 1);
    pbVar6 = param_3 + -0x23ffbf8c;
    *pbVar6 = *pbVar6 + (char)((uint)pbVar7 >> 8);
    if (*pbVar6 != 0) {
      pcVar20 = (char *)((int)unaff_ESI * 2 + 0x75340040);
      *pcVar20 = *pcVar20 + (char)pbVar7;
      param_3[0x75] = param_3[0x75] + bVar14;
      pbVar7 = (byte *)((int)puVar8 + 3);
      pbVar6 = (byte *)((int)unaff_EDI + -0x27ffbf8b);
      *pbVar6 = *pbVar6 + cVar16;
      bVar14 = (byte)pbVar7;
      if (*pbVar6 == 0) {
        bVar19 = *(byte *)param_4;
        *(byte *)param_4 = *(char *)param_4 + bVar14;
        if (CARRY1(bVar19,bVar14) || *(char *)param_4 == '\0') goto code_r0x00407255;
        *(char *)((int)unaff_ESI * 3) = *(char *)((int)unaff_ESI * 3) + cVar15;
        *(char *)(unaff_EBP + 0x76) = *(char *)(unaff_EBP + 0x76) + bVar18;
        pbVar6 = (byte *)(unaff_EBP + -0xaffbf8a);
        bVar14 = *pbVar6;
        *pbVar6 = *pbVar6 + bVar18;
        if (CARRY1(bVar14,bVar18) || *pbVar6 == 0) {
          *param_2 = *param_2 + -0x77;
          pbVar7 = (byte *)((uint)((int)puVar8 + 5) & 0xffffff10);
          goto code_r0x00407255;
        }
        pbVar6 = (byte *)((int)unaff_EDI + (int)unaff_ESI * 2);
        *pbVar6 = *pbVar6 + bVar18;
        puVar8 = (uint *)((int)puVar8 + 6);
        goto code_r0x00407229;
      }
      *pbVar7 = *pbVar7 + bVar14;
    }
code_r0x0040723d:
    pbVar7[0x53004073] = pbVar7[0x53004073] + (char)((uint)param_3 >> 8);
    param_2 = (char *)0x0;
    param_3 = pbVar7;
code_r0x00407255:
    uStack00000004 = 0xffffffff;
    pcStack0000000c = param_2;
                    /* WARNING: Subroutine does not return */
    debugmsg(pbVar7,param_2,param_3);
  }
code_r0x00407229:
  pbVar6 = param_3 + -0x3dffbf89;
  bVar18 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar13;
  if (CARRY1(bVar18,bVar13) || *pbVar6 == 0) {
code_r0x00407231:
    bVar18 = (byte)((uint)puVar8 >> 8);
    *param_3 = *param_3 + bVar18;
    if (-1 < (char)*param_3) {
      piVar9 = (int *)CONCAT22((short)((uint)puVar8 >> 0x10),
                               CONCAT11(bVar18 + (byte)param_2,(char)puVar8));
      if (!CARRY1(bVar18,(byte)param_2)) {
        pcVar20 = unaff_ESI + 4;
        out(*(undefined4 *)unaff_ESI,(short)param_2);
        *param_2 = *param_2 + -0x42;
        *piVar9 = (int)(*piVar9 + (int)piVar9);
        *(char *)piVar9 = (char)*piVar9 + (char)puVar8;
        goto code_r0x00407282;
      }
      *(char *)(unaff_EBP + 0x73) = *(char *)(unaff_EBP + 0x73) + cVar15;
      pbVar7 = (byte *)((int)piVar9 + 1);
      goto code_r0x0040723d;
    }
  }
  else {
    param_3 = param_3 + -1;
    *(char *)puVar8 = (char)*puVar8 + (char)puVar8;
  }
  pcVar20 = (char *)0x1;
code_r0x00407282:
  puVar10 = (undefined8 *)save_tmp_optie();
  puVar10 = mo_open_screen(puVar10,extraout_EDX,param_3);
  uVar12 = extraout_EDX_00;
  while( true ) {
    if (pcVar20 == (char *)0x0) {
      uVar11 = mo_close_screen(puVar10,uVar12);
      iVar21 = ram0x00437222;
      uVar17 = extraout_EDX_01;
      if (in_stack_00000008 != 0) {
        load_tmp_optie(s_Opties_TMP_0042836c,extraout_EDX_01);
        iVar21 = iVar21 >> 0x10;
        if (((ram0x00437222 >> 0x10 == 0) || (ram0x00437222 >> 0x10 == 3)) &&
           ((iVar21 == 1 || (iVar21 == 2)))) {
          snd_play_looping();
        }
        if (((ram0x00437222 >> 0x10 == 1) || (ram0x00437222 >> 0x10 == 2)) &&
           ((iVar21 == 0 || (iVar21 == 3)))) {
          snd_stop();
        }
        uVar11 = snd_set_volume();
        uVar17 = extraout_EDX_02;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(uVar11,uVar17,param_3);
    }
    uVar12 = handle_form(puVar10,uVar12);
    if (uVar12 < 0x2713) break;
    puVar10 = (undefined8 *)make_bmp_screen_shot();
    uVar12 = extraout_EDX_03;
  }
  iVar21 = 0x18;
  psVar22 = &DAT_004071b4;
  do {
    if (iVar21 == 0) break;
    iVar21 = iVar21 + -1;
    sVar2 = *psVar22;
    psVar22 = psVar22 + (uint)bVar24 * -2 + 1;
  } while ((short)uVar12 != sVar2);
                    /* WARNING: Could not recover jumptable at 0x00407877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_004071e2 + iVar21 * 4))();
  return;
}


