
/* ==== xvga_init_sound_2 @ 00419cb5 ==== 
 * signature: undefined4 __watcall xvga_init_sound_2(undefined4 param_1, uint param_2)
 * body: 00419cb5-00419ea4;00419ea8-00419f21;00419f25-00419ff2;00419ff6-0041a038
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419ea5-00419ea7 00419f22-00419f24 00419ff3-00419ff5
 */

undefined4 __watcall xvga_init_sound_2(undefined8 *param_1,uint param_2)

{
  byte *pbVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined4 uVar4;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int iVar5;
  int extraout_EDX_08;
  int extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  byte *in_EBX;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  
  pbVar6 = in_EBX;
  pbVar1 = (byte *)xvga_get_sound_info(param_1,param_2,(uint)in_EBX);
  if (DAT_00476490 == 0) {
    uVar4 = 0;
    pbVar7 = pbVar6;
    if (DAT_00476494 == 0) {
      if (DAT_00459590 == -1) {
        if (DAT_00459594 == -1) {
          debugmsg(pbVar1,0,pbVar6);
          iVar5 = DirectSoundCreate(extraout_EDX_03,&DAT_0047645c,extraout_EDX_03);
          if (iVar5 != 0) {
            pcVar2 = ds_error_string();
            uVar4 = extraout_EDX_04;
            goto LAB_00419d3a;
          }
          uVar4 = 1;
          in_ECX = extraout_ECX_00;
        }
        else {
          debugmsg(pbVar1,0,pbVar6);
          uVar8 = DirectSoundCreate(DAT_00459594 * 0xd8 + DAT_00476480,&DAT_0047645c,extraout_EDX_01
                                   );
          uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 0) {
            pcVar2 = ds_error_string();
            uVar4 = extraout_EDX_02;
            goto LAB_00419d3a;
          }
          pbVar6 = (byte *)0x1;
          in_ECX = extraout_ECX;
        }
      }
      else {
        debugmsg(pbVar1,0,pbVar6);
        uVar8 = DirectSoundCreate(DAT_00476480 + DAT_00459590 * 0xd8,&DAT_0047645c,extraout_EDX);
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          pcVar2 = ds_error_string();
          uVar4 = extraout_EDX_00;
          goto LAB_00419d3a;
        }
        in_ECX = (byte *)0x1;
      }
      DAT_00476494 = 1;
      pbVar1 = (byte *)debugmsg(0,uVar4,pbVar6);
      uVar4 = extraout_EDX_05;
      pbVar7 = pbVar6;
    }
    pbVar6 = DAT_00475f48;
    if (DAT_00476498 == 0) {
      uVar8 = (**(code **)((int)*DAT_0047645c + 0x18))(DAT_0047645c,DAT_00475f48,3);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        pcVar2 = ds_error_string();
        uVar4 = extraout_EDX_06;
LAB_00419d3a:
        debugmsg(pcVar2,uVar4,pbVar6);
        return 0x2af9;
      }
      DAT_00476498 = 1;
      pbVar1 = (byte *)0x0;
      in_ECX = extraout_ECX_01;
      pbVar7 = pbVar6;
    }
    if (DAT_0047649c == 0) {
      DAT_00476478 = (int)param_1 + param_2;
      pbVar1 = LocalAlloc(0x40,DAT_00476478 * 0x40);
      DAT_00476474 = pbVar1;
      if (pbVar1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)0x0,extraout_EDX_07,(uint)pbVar7,extraout_ECX_02);
      }
      DAT_0047649c = 1;
      in_ECX = extraout_ECX_02;
      uVar4 = extraout_EDX_07;
    }
    debugmsg(pbVar1,uVar4,pbVar7);
    plVar3 = (longlong *)0x0;
    for (iVar5 = 0; iVar5 < DAT_00476478; iVar5 = iVar5 + 1) {
      if (iVar5 < (int)param_2) {
        pbVar1 = DAT_00476474 + 0x34 + (int)plVar3;
        pbVar1[0] = 1;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      else {
        pbVar1 = DAT_00476474 + 0x34 + (int)plVar3;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      pbVar1 = DAT_00476474 + 0x30 + (int)plVar3;
      pbVar1[0] = 0;
      pbVar7 = DAT_00476474;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      plVar3 = plVar3 + 8;
      pbVar1 = DAT_00476474 + -8 + (int)plVar3;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    if (((int)in_EBX < 0) || (0xd < (int)in_EBX)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,iVar5,(uint)pbVar7,in_ECX);
    }
    if ((in_EBX != (byte *)0xe) &&
       (plVar3 = (longlong *)debugmsg(plVar3,iVar5,pbVar7), iVar5 = extraout_EDX_08,
       DAT_004764a0 == (byte *)0x0)) {
      iVar5 = set_3d_output_format
                        (*(undefined4 *)(&DAT_004594b0 + (int)in_EBX * 0x10),
                         *(undefined4 *)(&DAT_004594b4 + (int)in_EBX * 0x10));
      if (iVar5 != 0) {
        return 0x2afa;
      }
      pbVar7 = (byte *)0x1;
      plVar3 = (longlong *)
               debugmsg(*(undefined4 *)(&DAT_004594b4 + (int)in_EBX * 0x10),
                        *(undefined4 *)(&DAT_004594b0 + (int)in_EBX * 0x10),(byte *)0x1);
      iVar5 = extraout_EDX_09;
      DAT_004764a0 = pbVar7;
    }
    debugmsg(plVar3,iVar5,pbVar7);
    uVar8 = (**(code **)*DAT_00476460)(DAT_00476460,&DAT_00459f30,&DAT_00476464);
    if ((int)uVar8 != 0) {
      pbVar1 = extraout_ECX_03;
      plVar3 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_10,(uint)pbVar7,pbVar1);
    }
    debugmsg(0,(int)((ulonglong)uVar8 >> 0x20),pbVar7);
    plVar3 = init_smacker(DAT_0047645c,extraout_EDX_11,(uint)pbVar7);
    uVar4 = debugmsg(plVar3,extraout_EDX_12,pbVar7);
    iVar5 = 1;
    debugmsg(uVar4,extraout_EDX_13,pbVar7);
    DAT_00476490 = iVar5;
  }
  return 0;
}


