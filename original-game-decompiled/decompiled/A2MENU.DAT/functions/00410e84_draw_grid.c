
/* ==== draw_grid @ 00410e84 ==== 
 * signature: undefined __watcall draw_grid(void)
 * body: 00410e84-00410f1a;00410f20-00410f9b;00410fa1-0041101c;00411022-0041105e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410f1b-00410f1f 00410f9c-00410fa0 0041101d-00411021 00410f1b-00410f1f 00410f9c-00410fa0 0041101d-00411021
 */

void __watcall draw_grid(void)

{
  uint in_EAX;
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_0043830c != 0) {
    local_28 = 0;
    local_20 = 8;
    local_24 = 0;
    local_1c = 8;
    if (in_EAX == 0) {
      for (iVar3 = 0; iVar3 < DAT_00435b68; iVar3 = iVar3 + 8) {
        local_2c = iVar3 + 8;
        local_34 = iVar3;
        for (iVar2 = 0; iVar2 < DAT_00435b64; iVar2 = iVar2 + 8) {
          local_30 = iVar2 + 8;
          local_38 = iVar2;
          uVar4 = (**(code **)(*DAT_00438130 + 0x14))
                            (DAT_00438130,&local_38,DAT_0043830c,&local_28,0x8000,0);
          if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
            pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                                             iVar2);
                    /* WARNING: Subroutine does not return */
            fatal_exit(pbVar1);
          }
        }
      }
    }
    else if (in_EAX < 2) {
      for (iVar3 = 0; iVar3 < DAT_00435b68; iVar3 = iVar3 + 8) {
        local_2c = iVar3 + 8;
        local_34 = iVar3;
        for (iVar2 = 0; iVar2 < DAT_00435b64; iVar2 = iVar2 + 8) {
          local_30 = iVar2 + 8;
          local_38 = iVar2;
          uVar4 = (**(code **)(*DAT_00438134 + 0x14))
                            (DAT_00438134,&local_38,DAT_0043830c,&local_28,0x8000,0);
          if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
            pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                                             iVar2);
                    /* WARNING: Subroutine does not return */
            fatal_exit(pbVar1);
          }
        }
      }
    }
    else if (in_EAX == 2) {
      for (iVar3 = 0; iVar3 < DAT_00435b68; iVar3 = iVar3 + 8) {
        local_2c = iVar3 + 8;
        local_34 = iVar3;
        for (iVar2 = 0; iVar2 < DAT_00435b64; iVar2 = iVar2 + 8) {
          local_30 = iVar2 + 8;
          local_38 = iVar2;
          uVar4 = (**(code **)(*DAT_00438138 + 0x14))
                            (DAT_00438138,&local_38,DAT_0043830c,&local_28,0x8000,0);
          if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
            pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                                             iVar2);
                    /* WARNING: Subroutine does not return */
            fatal_exit(pbVar1);
          }
        }
      }
    }
  }
  return;
}


