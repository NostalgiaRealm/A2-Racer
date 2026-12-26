
/* ==== FUN_0041234a @ 0041234a ==== 
 * signature: undefined4 __watcall FUN_0041234a(void)
 * body: 0041234a-004124af;004124b1-0041269a;0041269c-00412754
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_0041234a(void)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 *extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  DWORD DVar7;
  short *psVar8;
  int unaff_ESI;
  int unaff_EDI;
  byte in_stack_00000013;
  int *in_stack_00000014;
  short *in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000030;
  uint in_stack_00000034;
  byte in_stack_0000003c;
  byte in_stack_00000040;
  DWORD in_stack_00000044;
  
  while( true ) {
    DVar7 = in_stack_00000044;
    iVar2 = FUN_0041eca0((int *)(*in_EAX * 4 + -2),*in_EAX,in_stack_00000044);
    uVar3 = extraout_EDX;
    if ((*(byte *)(unaff_ESI + 0xc) & 0x20) != 0) {
      in_ECX = in_stack_0000001c;
      FUN_00408230((char *)CONCAT31((int3)((uint)iVar2 >> 8),*(byte *)(unaff_ESI + 0xc)));
      uVar3 = extraout_EDX_00;
    }
    uVar3 = FUN_0041e6b0(&stack0x0000002c,uVar3,DVar7,in_ECX);
    piVar5 = (int *)CONCAT31((int3)(uVar3 >> 8),*(byte *)(unaff_ESI + 0xc));
    if ((*(byte *)(unaff_ESI + 0xc) & 0x20) != 0) break;
    iVar2 = FUN_0041eca0(piVar5,extraout_EDX_01,DVar7);
    piVar5 = (int *)CONCAT31((int3)((uint)iVar2 >> 8),*(byte *)(unaff_EDI + 0xc));
    if ((*(byte *)(unaff_EDI + 0xc) & 0x20) != 0) break;
    piVar1 = (int *)*in_stack_00000024;
    piVar5 = DAT_0043ee40 + (int)piVar1 * 8 + 2;
    in_stack_0000001c = piVar1;
    FUN_0041e6b0((char *)DAT_0043ee40,(uint)in_stack_00000024,DVar7,piVar5);
    pcVar4 = (char *)FUN_0041e6b0((char *)(DAT_0043ee40 + (int)piVar1 * 8 + 3),(uint)DAT_0043ee40,
                                  DVar7,piVar5);
    FUN_0041e6b0(pcVar4,(uint)(DAT_0043ee40 + (int)piVar1 * 8 + 4),DVar7,DAT_0043ee40);
    FUN_0041e6b0((char *)DAT_0043ee40,extraout_EDX_02,DVar7,DAT_0043ee40 + (int)piVar1 * 8 + 5);
    _DAT_0043ee44 =
         _DAT_0043ee44 + DAT_0043ee40[(int)piVar1 * 8 + 3] * DAT_0043ee40[(int)piVar1 * 8 + 2];
    FUN_00411f20((int)DAT_0043ee40);
    FUN_00412200((int)&stack0x00000020,extraout_EDX_03);
    psVar8 = (short *)DAT_0043ee40[(int)piVar1 * 8];
    piVar5 = DAT_0043ee30;
    in_ECX = DAT_0043ee40;
    in_stack_00000018 = psVar8;
    switch(DAT_0043ee30) {
    case (int *)0x0:
      FUN_00408060((char *)DAT_0043ee30);
      in_stack_00000014 = (int *)0x0;
      in_ECX = (int *)DAT_0043ee40[(int)piVar1 * 8 + 3];
      piVar5 = DAT_0043ee40;
      if (0 < (int)in_ECX) {
        do {
          FUN_0041e6b0((char *)DAT_0043ee40,DAT_0043ee40[(int)piVar1 * 8 + 2],(uint)psVar8,in_ECX);
          psVar8 = (short *)((int)psVar8 + in_stack_00000020);
          in_ECX = (int *)((int)in_stack_00000014 + 1);
          piVar5 = DAT_0043ee40;
          in_stack_00000014 = in_ECX;
        } while ((int)in_ECX < DAT_0043ee40[(int)piVar1 * 8 + 3]);
      }
      break;
    case (int *)0x1:
      FUN_00408060((char *)DAT_0043ee30);
      in_stack_00000014 = (int *)0x0;
      in_ECX = (int *)DAT_0043ee40[(int)piVar1 * 8 + 3];
      piVar5 = DAT_0043ee40;
      if (0 < (int)in_ECX) {
        do {
          piVar6 = (int *)piVar5[(int)piVar1 * 8 + 2];
          iVar2 = 0;
          if (0 < (int)piVar6) {
            do {
              FUN_0041e6b0((char *)piVar5,(uint)&stack0x00000030,(uint)psVar8,piVar6);
              uVar3 = FUN_00411460(in_stack_00000030 & 0xff,extraout_EDX_04);
              *psVar8 = (short)uVar3;
              psVar8 = psVar8 + 1;
              piVar6 = (int *)DAT_0043ee40[(int)piVar1 * 8 + 2];
              iVar2 = iVar2 + 1;
              piVar5 = DAT_0043ee40;
            } while (iVar2 < (int)piVar6);
          }
          psVar8 = (short *)((int)in_stack_00000018 + in_stack_00000020);
          in_ECX = (int *)((int)in_stack_00000014 + 1);
          in_stack_00000014 = in_ECX;
          in_stack_00000018 = psVar8;
        } while ((int)in_ECX < piVar5[(int)piVar1 * 8 + 3]);
      }
      break;
    case (int *)0x2:
      FUN_00408060((char *)DAT_0043ee30);
      in_stack_00000014 = (int *)0x0;
      in_ECX = (int *)DAT_0043ee40[(int)piVar1 * 8 + 3];
      piVar5 = DAT_0043ee40;
      if (0 < (int)in_ECX) {
        do {
          piVar6 = (int *)piVar5[(int)piVar1 * 8 + 2];
          iVar2 = 0;
          if (0 < (int)piVar6) {
            do {
              FUN_0041e6b0((char *)piVar5,(uint)&stack0x00000034,(uint)psVar8,piVar6);
              FUN_00411610(in_stack_00000034 & 0xff,extraout_EDX_05,psVar8);
              psVar8 = (short *)((int)psVar8 + 3);
              iVar2 = iVar2 + 1;
              piVar5 = DAT_0043ee40;
            } while (iVar2 < DAT_0043ee40[(int)piVar1 * 8 + 2]);
          }
          psVar8 = (short *)((int)in_stack_00000018 + in_stack_00000020);
          in_ECX = (int *)((int)in_stack_00000014 + 1);
          in_stack_00000014 = in_ECX;
          in_stack_00000018 = psVar8;
        } while ((int)in_ECX < piVar5[(int)piVar1 * 8 + 3]);
      }
      break;
    case (int *)0x4:
      FUN_00408060((char *)DAT_0043ee30);
      in_stack_00000014 = (int *)0x0;
      in_ECX = (int *)DAT_0043ee40[(int)piVar1 * 8 + 3];
      piVar5 = DAT_0043ee40;
      if (0 < (int)in_ECX) {
        do {
          piVar6 = (int *)piVar5[(int)piVar1 * 8 + 2];
          uVar3 = 0;
          if (0 < (int)piVar6) {
            do {
              FUN_0041e6b0((char *)piVar5,(uint)&stack0x0000003c,uVar3,piVar6);
              pcVar4 = (char *)FUN_0041e6b0((char *)&stack0x00000040,extraout_EDX_06,uVar3,piVar6);
              FUN_0041e6b0(pcVar4,extraout_EDX_07,uVar3,(int *)&stack0x00000013);
              piVar6 = DAT_0043ee24;
              in_stack_0000003c = in_stack_0000003c >> ((byte)DAT_0043ee18 & 0x1f);
              in_stack_00000040 = in_stack_00000040 >> ((byte)DAT_0043ee1c & 0x1f);
              in_stack_00000013 = in_stack_00000013 >> ((byte)DAT_0043ee20 & 0x1f);
              uVar3 = uVar3 + 1;
              *psVar8 = ((ushort)in_stack_00000040 << ((byte)DAT_0043ee28 & 0x1f)) +
                        ((ushort)in_stack_00000013 << ((byte)DAT_0043ee2c & 0x1f)) +
                        ((ushort)in_stack_0000003c << ((byte)DAT_0043ee24 & 0x1f));
              piVar5 = DAT_0043ee40;
              psVar8 = psVar8 + 1;
            } while ((int)uVar3 < DAT_0043ee40[(int)piVar1 * 8 + 2]);
          }
          psVar8 = (short *)((int)in_stack_00000018 + in_stack_00000020);
          in_ECX = (int *)((int)in_stack_00000014 + 1);
          in_stack_00000014 = in_ECX;
          in_stack_00000018 = psVar8;
        } while ((int)in_ECX < piVar5[(int)piVar1 * 8 + 3]);
      }
    }
    FUN_00412270((int)piVar5);
    in_EAX = in_stack_00000024 + 1;
    unaff_ESI = in_stack_00000028;
    in_stack_00000024 = in_EAX;
    if (*in_EAX < 0) {
      piVar5 = (int *)FUN_0041e9b0(in_EAX);
      FUN_0041e9b0(piVar5);
      return 0;
    }
  }
  FUN_0041e9b0(piVar5);
  return 0x3e9;
}


