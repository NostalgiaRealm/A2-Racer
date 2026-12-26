
/* ==== xvga_init_sound @ 0040df63 ==== 
 * signature: undefined4 __watcall xvga_init_sound(undefined4 param_1, uint param_2)
 * body: 0040df63-0040dfa0;0040e00e-0040e01f;0040e07d-0040e086;0040e0cb-0040e0d3;0040e25e-0040e264
 */

undefined4 __watcall xvga_init_sound(byte *param_1,uint param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  HLOCAL extraout_EDX_00;
  HLOCAL pvVar7;
  undefined8 uVar8;
  
  puVar2 = xvga_get_sound_info((undefined8 *)param_1,param_2,(uint)param_1);
  if (DAT_004381b0 == 0) {
    if (DAT_004381b4 == 0) {
      if (DAT_00435de4 != -1) {
                    /* WARNING: Subroutine does not return */
        debugmsg(puVar2,0,param_1);
      }
      if (DAT_00435de8 != -1) {
                    /* WARNING: Subroutine does not return */
        debugmsg(puVar2,0,param_1);
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(puVar2,0,param_1);
    }
    pvVar7 = (HLOCAL)0x0;
    if (DAT_004381b8 == 0) {
      uVar8 = (**(code **)(*DAT_0043817c + 0x18))(DAT_0043817c,DAT_00438154,3);
      pvVar7 = (HLOCAL)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        pcVar3 = ds_error_string();
                    /* WARNING: Subroutine does not return */
        debugmsg(pcVar3,extraout_EDX,param_1);
      }
      DAT_004381b8 = 1;
    }
    if (DAT_004381bc == 0) {
      DAT_00438194 = LocalAlloc(0x40,(int)param_1 << 6);
      if (DAT_00438194 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((byte *)0x0);
      }
      DAT_004381bc = 1;
      pvVar7 = extraout_EDX_00;
    }
    pbVar4 = (byte *)0x0;
    DAT_00438198 = param_1;
    while ((int)pbVar4 < (int)param_1 * 0x40) {
      pbVar1 = pbVar4 + (int)DAT_00438194 + 0x30;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar4 + (int)DAT_00438194 + 0x38;
      pbVar1[0] = 0;
      pvVar7 = DAT_00438194;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar4 = pbVar4 + 0x40;
      pbVar1 = pbVar4 + (int)DAT_00438194 + -0xc;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    if (((int)param_2 < 0) || (0xd < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar4);
    }
    if ((param_2 == 0xe) || (DAT_004381c0 != 0)) {
                    /* WARNING: Subroutine does not return */
      debugmsg(pbVar4,pvVar7,(byte *)((int)param_1 * 0x40));
    }
    iVar5 = set_output_format(*(undefined4 *)(&DAT_00435d04 + param_2 * 0x10),
                              *(undefined4 *)(&DAT_00435d08 + param_2 * 0x10));
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(*(undefined4 *)(&DAT_00435d08 + param_2 * 0x10),
               *(undefined4 *)(&DAT_00435d04 + param_2 * 0x10),(byte *)0x1);
    }
    uVar6 = 0x2afa;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


