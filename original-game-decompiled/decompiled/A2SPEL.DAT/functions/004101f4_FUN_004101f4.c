
/* ==== FUN_004101f4 @ 004101f4 ==== 
 * signature: undefined __fastcall FUN_004101f4(undefined4 param_1, undefined4 param_2)
 * body: 004101f4-0041026d;00410271-0041032d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041026e-00410270
 */

void __fastcall FUN_004101f4(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_EAX;
  longlong *__return_storage_ptr__;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int extraout_EDX;
  uint uVar6;
  float10 fVar7;
  
  iVar5 = DAT_00476774;
  fVar7 = __CHP();
  pbVar1 = *(byte **)(iVar5 + 0x37 + (extraout_EDX - (int)__return_storage_ptr__));
  uVar6 = (&DAT_004751f8)[(int)ROUND(fVar7)] - DAT_00458c30;
  if (DAT_00458c40 == 0) {
    return;
  }
  if (((int)pbVar1 < 0) || ((int)DAT_0047300c < (int)pbVar1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,uVar6,DAT_0047300c,pbVar1);
  }
  uVar2 = *(uint *)(DAT_00473008 + (int)pbVar1 * 0x100);
  iVar5 = in_EAX << 3;
  if (uVar2 < 5) {
    if (uVar2 != 1) goto LAB_004102d5;
    pcVar4 = s_truck01_wav_00458e95;
  }
  else if (uVar2 < 6) {
    pcVar4 = s_truck02_wav_00458ea4;
  }
  else {
    if (uVar2 < 0xb) {
LAB_004102d5:
      iVar5 = play_sound_buffer_3(s_motor2_wav_00458db4,uVar6);
      (&DAT_004751c4)[in_EAX * 2] = iVar5;
      goto LAB_004102eb;
    }
    if (uVar2 < 0xc) {
      pcVar4 = s_truck06_wav_00458ed1;
    }
    else {
      if (uVar2 != 0xc) goto LAB_004102d5;
      pcVar4 = s_sirene_wav_00458e2c;
    }
  }
  iVar3 = play_sound_buffer_3(pcVar4,uVar6);
  *(int *)((int)&DAT_004751c4 + iVar5) = iVar3;
LAB_004102eb:
  fVar7 = __CHP();
  set_sound_buffer_vol
            ((&DAT_004751c4)[in_EAX * 2],(&DAT_004751f8)[(int)ROUND(fVar7)] - DAT_00458c30);
  (&DAT_004751c8)[in_EAX * 2] = param_2;
  return;
}


