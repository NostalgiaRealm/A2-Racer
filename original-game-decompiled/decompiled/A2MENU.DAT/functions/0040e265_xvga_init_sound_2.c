
/* ==== xvga_init_sound_2 @ 0040e265 ==== 
 * signature: undefined4 __watcall xvga_init_sound_2(undefined4 param_1, uint param_2)
 * body: 0040e265-0040e454;0040e458-0040e4d1;0040e4d5-0040e5a2;0040e5a6-0040e5e8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e455-0040e457 0040e4d2-0040e4d4 0040e5a3-0040e5a5
 */

undefined4 __watcall xvga_init_sound_2(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  byte *in_EBX;
  byte *pbVar4;
  undefined8 uVar5;
  
  puVar1 = xvga_get_sound_info(param_1,param_2,(uint)in_EBX);
  pbVar4 = DAT_00438154;
  if (DAT_004381b0 != 0) {
    return 0;
  }
  if (DAT_004381b4 != 0) {
    uVar3 = 0;
    if (DAT_004381b8 == 0) {
      uVar5 = (**(code **)(*DAT_0043817c + 0x18))(DAT_0043817c,DAT_00438154,3);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        pcVar2 = ds_error_string();
                    /* WARNING: Subroutine does not return */
        debugmsg(pcVar2,extraout_EDX,pbVar4);
      }
      DAT_004381b8 = 1;
      puVar1 = (undefined8 *)0x0;
      in_EBX = pbVar4;
    }
    if (DAT_004381bc == 0) {
      DAT_00438198 = (int)param_1 + param_2;
      puVar1 = LocalAlloc(0x40,DAT_00438198 * 0x40);
      DAT_00438194 = puVar1;
      if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((byte *)0x0);
      }
      DAT_004381bc = 1;
      uVar3 = extraout_EDX_00;
    }
                    /* WARNING: Subroutine does not return */
    debugmsg(puVar1,uVar3,in_EBX);
  }
  if (DAT_00435de4 != -1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(puVar1,0,in_EBX);
  }
  if (DAT_00435de8 != -1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(puVar1,0,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(puVar1,0,in_EBX);
}


