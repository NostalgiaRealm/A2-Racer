
/* ==== draw_grid @ 0042dc5c ==== 
 * signature: undefined __watcall draw_grid(void)
 * body: 0042dc5c-0042de36
 */

void __watcall draw_grid(void)

{
  uint in_EAX;
  longlong *plVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00480d8c != 0) {
    local_28 = 0;
    local_20 = 8;
    local_24 = 0;
    local_1c = 8;
    if (in_EAX == 0) {
      for (iVar4 = 0; iVar4 < DAT_004592e8; iVar4 = iVar4 + 8) {
        local_2c = iVar4 + 8;
        local_34 = iVar4;
        for (uVar3 = 0; (int)uVar3 < DAT_004592e4; uVar3 = uVar3 + 8) {
          local_30 = uVar3 + 8;
          local_38 = uVar3;
          uVar5 = (**(code **)(*DAT_00475f24 + 0x14))
                            (DAT_00475f24,&local_38,DAT_00480d8c,&local_28,0x8000,0);
          if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
            pbVar2 = extraout_ECX;
            plVar1 = dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
            fatal_exit(plVar1,extraout_EDX,uVar3,pbVar2);
          }
        }
      }
    }
    else if (in_EAX < 2) {
      for (iVar4 = 0; iVar4 < DAT_004592e8; iVar4 = iVar4 + 8) {
        local_2c = iVar4 + 8;
        local_34 = iVar4;
        for (uVar3 = 0; (int)uVar3 < DAT_004592e4; uVar3 = uVar3 + 8) {
          local_30 = uVar3 + 8;
          local_38 = uVar3;
          uVar5 = (**(code **)(*DAT_00475f28 + 0x14))
                            (DAT_00475f28,&local_38,DAT_00480d8c,&local_28,0x8000,0);
          if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
            pbVar2 = extraout_ECX_00;
            plVar1 = dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
            fatal_exit(plVar1,extraout_EDX_00,uVar3,pbVar2);
          }
        }
      }
    }
    else if (in_EAX == 2) {
      for (iVar4 = 0; iVar4 < DAT_004592e8; iVar4 = iVar4 + 8) {
        local_2c = iVar4 + 8;
        local_34 = iVar4;
        for (uVar3 = 0; (int)uVar3 < DAT_004592e4; uVar3 = uVar3 + 8) {
          local_30 = uVar3 + 8;
          local_38 = uVar3;
          uVar5 = (**(code **)(*DAT_00475f2c + 0x14))
                            (DAT_00475f2c,&local_38,DAT_00480d8c,&local_28,0x8000,0);
          if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
            pbVar2 = extraout_ECX_01;
            plVar1 = dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
            fatal_exit(plVar1,extraout_EDX_01,uVar3,pbVar2);
          }
        }
      }
    }
  }
  return;
}


