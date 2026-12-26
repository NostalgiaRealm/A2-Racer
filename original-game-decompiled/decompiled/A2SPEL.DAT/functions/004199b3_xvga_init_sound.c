
/* ==== xvga_init_sound @ 004199b3 ==== 
 * signature: undefined4 __watcall xvga_init_sound(undefined4 param_1, uint param_2)
 * body: 004199b3-00419b9c;00419ba0-00419bfa;00419bfe-00419cb4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419b9d-00419b9f 00419bfb-00419bfd
 */

undefined4 __watcall xvga_init_sound(byte *param_1,uint param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  longlong *plVar4;
  int iVar5;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  HLOCAL extraout_EDX_05;
  undefined4 extraout_EDX_06;
  HLOCAL extraout_EDX_07;
  HLOCAL extraout_EDX_08;
  HLOCAL pvVar7;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  byte *pbVar8;
  undefined8 uVar9;
  
  puVar1 = xvga_get_sound_info((undefined8 *)param_1,param_2,(uint)param_1);
  if (DAT_00476490 == 0) {
    pvVar7 = (HLOCAL)0x0;
    if (DAT_00476494 == 0) {
      if (DAT_00459590 == -1) {
        if (DAT_00459594 == -1) {
          debugmsg(puVar1,0,param_1);
          uVar9 = DirectSoundCreate(extraout_EDX_03,&DAT_0047645c,extraout_EDX_03);
          uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 != 0) {
            pcVar2 = ds_error_string();
            uVar6 = extraout_EDX_04;
            goto LAB_00419a37;
          }
          uVar3 = 1;
          in_ECX = extraout_ECX_00;
        }
        else {
          debugmsg(puVar1,0,param_1);
          iVar5 = DirectSoundCreate(DAT_00476480 + DAT_00459594 * 0xd8,&DAT_0047645c,extraout_EDX_01
                                   );
          if (iVar5 != 0) {
            pcVar2 = ds_error_string();
            uVar6 = extraout_EDX_02;
            goto LAB_00419a37;
          }
          uVar6 = 1;
          uVar3 = 0;
          in_ECX = extraout_ECX;
        }
      }
      else {
        debugmsg(puVar1,0,param_1);
        uVar9 = DirectSoundCreate(DAT_00476480 + DAT_00459590 * 0xd8,&DAT_0047645c,extraout_EDX);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) {
          pcVar2 = ds_error_string();
          uVar6 = extraout_EDX_00;
          goto LAB_00419a37;
        }
        in_ECX = (byte *)0x1;
        uVar3 = 0;
      }
      DAT_00476494 = 1;
      debugmsg(uVar3,uVar6,param_1);
      pvVar7 = extraout_EDX_05;
    }
    if (DAT_00476498 == 0) {
      uVar9 = (**(code **)((int)*DAT_0047645c + 0x18))(DAT_0047645c,DAT_00475f48,3);
      pvVar7 = (HLOCAL)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        pcVar2 = ds_error_string();
        uVar6 = extraout_EDX_06;
LAB_00419a37:
        debugmsg(pcVar2,uVar6,param_1);
        return 0x2af9;
      }
      DAT_00476498 = 1;
      in_ECX = extraout_ECX_01;
    }
    if (DAT_0047649c == 0) {
      DAT_00476474 = LocalAlloc(0x40,(int)param_1 << 6);
      if (DAT_00476474 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)0x0,extraout_EDX_07,(uint)param_1,extraout_ECX_02);
      }
      DAT_0047649c = 1;
      in_ECX = extraout_ECX_02;
      pvVar7 = extraout_EDX_07;
    }
    plVar4 = (longlong *)0x0;
    pbVar8 = (byte *)((int)param_1 * 0x40);
    DAT_00476478 = param_1;
    while ((int)plVar4 < (int)pbVar8) {
      *(undefined4 *)((int)DAT_00476474 + 0x30 + (int)plVar4) = 0;
      *(undefined4 *)((int)DAT_00476474 + 0x38 + (int)plVar4) = 0;
      pvVar7 = DAT_00476474;
      plVar4 = plVar4 + 8;
      *(undefined4 *)((int)DAT_00476474 + -0xc + (int)plVar4) = 0;
    }
    if (((int)param_2 < 0) || (0xd < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,pvVar7,(uint)pbVar8,in_ECX);
    }
    if ((param_2 != 0xe) && (DAT_004764a0 == (byte *)0x0)) {
      iVar5 = set_output_format(*(undefined4 *)(&DAT_004594b0 + param_2 * 0x10),
                                *(undefined4 *)(&DAT_004594b4 + param_2 * 0x10));
      if (iVar5 != 0) {
        return 0x2afa;
      }
      pbVar8 = (byte *)0x1;
      plVar4 = (longlong *)
               debugmsg(*(undefined4 *)(&DAT_004594b4 + param_2 * 0x10),
                        *(undefined4 *)(&DAT_004594b0 + param_2 * 0x10),(byte *)0x1);
      pvVar7 = extraout_EDX_08;
      DAT_004764a0 = pbVar8;
    }
    debugmsg(plVar4,pvVar7,pbVar8);
    plVar4 = init_smacker(DAT_0047645c,extraout_EDX_09,(uint)pbVar8);
    iVar5 = 1;
    debugmsg(plVar4,extraout_EDX_10,pbVar8);
    DAT_00476490 = iVar5;
  }
  return 0;
}


