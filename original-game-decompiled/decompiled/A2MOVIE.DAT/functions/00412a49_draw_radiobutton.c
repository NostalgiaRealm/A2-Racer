
/* ==== draw_radiobutton @ 00412a49 ==== 
 * signature: undefined draw_radiobutton(void)
 * body: 004129ec-004129ec;00412a49-00412b8e;00412b90-00412ba5;00412be6-00412c02
 */

undefined4 __fastcall draw_radiobutton(int *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  int *in_EAX;
  undefined2 extraout_var;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  uint extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  short *unaff_EBX;
  int unaff_EBP;
  int iVar6;
  int unaff_ESI;
  short *psVar7;
  int iVar8;
  undefined4 in_stack_00000020;
  ushort in_stack_00000024;
  short sStack00000028;
  short sStack0000002a;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000044;
  int *in_stack_00000048;
  
  do {
    FUN_0041e6b0((char *)in_EAX,(uint)param_2,(uint)unaff_EBX,param_1);
    FUN_00411610(in_stack_00000038 & 0xff,extraout_EDX_04,unaff_EBX);
    in_EAX = (int *)CONCAT22(extraout_var,in_stack_00000024);
    unaff_EBP = unaff_EBP + 1;
    param_1 = (int *)(int)(short)in_stack_00000024;
    if ((short)in_stack_00000024 <= unaff_EBP) {
      do {
        unaff_EBX = (short *)((int)unaff_EBX + in_stack_0000002c);
        piVar5 = (int *)((int)in_stack_00000048 + 1);
        iVar6 = in_stack_00000030;
        iVar8 = in_stack_00000034;
        in_stack_00000048 = piVar5;
        if ((int)in_stack_00000020._2_2_ <= (int)piVar5) {
          do {
            while( true ) {
              while( true ) {
                uVar4 = FUN_00412270((int)in_EAX);
                if ((*(byte *)(unaff_ESI + 0xc) & 0x20) != 0) {
                  DAT_0043ee4c = 0;
                  FUN_0041e9b0((int *)CONCAT31((int3)((uint)uVar4 >> 8),*(byte *)(unaff_ESI + 0xc)))
                  ;
                  return 0x3e9;
                }
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 0x20;
                in_stack_00000030 = iVar6;
                in_stack_00000034 = iVar8;
                if ((int)DAT_004343f0 <= iVar6) {
                  piVar5 = (int *)FUN_00408060(DAT_004343f0);
                  FUN_0041e9b0(piVar5);
                  DAT_0043ee4c = 1;
                  return 0;
                }
                uVar3 = in_stack_00000044;
                FUN_00408060(DAT_004343f0);
                pcVar2 = (char *)FUN_0041e6b0((char *)&stack0x00000024,extraout_EDX,uVar3,piVar5);
                piVar5 = (int *)((int)&stack0x00000020 + 2);
                pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,uVar3,piVar5);
                FUN_0041e6b0(pcVar2,(uint)&stack0x00000028,uVar3,piVar5);
                FUN_0041e6b0((char *)((int)&stack0x00000028 + 2),extraout_EDX_01,uVar3,piVar5);
                *(int *)(DAT_0043ee40 + 8 + iVar8) = (int)(short)in_stack_00000024;
                *(int *)(DAT_0043ee40 + 0xc + iVar8) = (int)in_stack_00000020._2_2_;
                iVar1 = DAT_0043ee40;
                *(int *)(DAT_0043ee40 + 0x10 + iVar8) = (int)sStack00000028;
                *(int *)(DAT_0043ee40 + 0x14 + iVar8) = (int)sStack0000002a;
                FUN_00411f20(iVar1);
                FUN_00412200((int)&stack0x0000002c,extraout_EDX_02);
                unaff_EBX = *(short **)(DAT_0043ee40 + iVar8);
                piVar5 = (int *)0x0;
                if (DAT_0043ee30 != 0) break;
                in_stack_00000048 = (int *)0x0;
                in_EAX = (int *)0x0;
                uVar3 = extraout_EDX_03;
                if (0 < in_stack_00000020._2_2_) {
                  do {
                    FUN_0041e6b0((char *)(int)(short)in_stack_00000024,uVar3,(uint)unaff_EBX,piVar5)
                    ;
                    piVar5 = (int *)(int)in_stack_00000020._2_2_;
                    unaff_EBX = (short *)((int)unaff_EBX + in_stack_0000002c);
                    in_EAX = (int *)((int)in_stack_00000048 + 1);
                    uVar3 = in_stack_0000002c;
                    in_stack_00000048 = in_EAX;
                  } while ((int)in_EAX < (int)piVar5);
                }
              }
              if (DAT_0043ee30 != 1) break;
              in_stack_00000048 = (int *)0x0;
              in_EAX = (int *)0x0;
              if (0 < in_stack_00000020._2_2_) {
                in_EAX = (int *)(uint)in_stack_00000024;
                uVar3 = extraout_EDX_03;
                do {
                  iVar6 = 0;
                  piVar5 = in_stack_00000048;
                  psVar7 = unaff_EBX;
                  if (0 < (short)in_EAX) {
                    do {
                      uVar3 = FUN_0041e6b0((char *)&stack0x0000003c,uVar3,(uint)unaff_EBX,piVar5);
                      piVar5 = (int *)(in_stack_0000003c & 0xff);
                      uVar3 = FUN_00411460(uVar3,extraout_EDX_05);
                      *psVar7 = (short)uVar3;
                      in_EAX = (int *)CONCAT22((short)(uVar3 >> 0x10),in_stack_00000024);
                      uVar3 = (uint)(short)in_stack_00000024;
                      psVar7 = psVar7 + 1;
                      iVar6 = iVar6 + 1;
                    } while (iVar6 < (int)uVar3);
                  }
                  uVar3 = (uint)in_stack_00000020._2_2_;
                  unaff_EBX = (short *)((int)unaff_EBX + in_stack_0000002c);
                  piVar5 = (int *)((int)in_stack_00000048 + 1);
                  iVar6 = in_stack_00000030;
                  iVar8 = in_stack_00000034;
                  in_stack_00000048 = piVar5;
                } while ((int)piVar5 < (int)uVar3);
              }
            }
            in_EAX = (int *)(DAT_0043ee30 - 2);
          } while ((in_EAX != (int *)0x0) ||
                  (in_stack_00000048 = (int *)0x0, in_stack_00000020._2_2_ < 1));
          in_EAX = (int *)(uint)in_stack_00000024;
        }
        unaff_EBP = 0;
        param_1 = in_stack_00000048;
      } while ((short)in_EAX < 1);
    }
    param_2 = &stack0x00000038;
  } while( true );
}


