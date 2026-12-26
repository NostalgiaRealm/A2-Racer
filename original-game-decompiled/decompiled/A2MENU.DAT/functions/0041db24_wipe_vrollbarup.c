
/* ==== wipe_vrollbarup @ 0041db24 ==== 
 * signature: undefined __fastcall wipe_vrollbarup(int param_1, int param_2, int param_3)
 * body: 0041db24-0041db57;0041db5b-0041dccd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041db58-0041db5a 0041db58-0041db5a
 */

void __fastcall wipe_vrollbarup(int param_1,int param_2,int param_3)

{
  byte *in_EAX;
  undefined8 *puVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int unaff_EBX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  hide_mouse();
  uVar3 = 0;
  blt_scr_2_scr(0,1,DAT_00435b64,DAT_00435b68);
  puVar1 = get_surface_ptr(DAT_00438130,extraout_EDX,0);
  get_surface_ptr(DAT_00438134,extraout_EDX_00,uVar3);
  get_surface_ptr(DAT_00438138,extraout_EDX_01,uVar3);
  local_30 = param_1 + 0x3d;
  local_2c = param_1 + 0x3c;
  local_28 = param_1;
  do {
    iVar4 = local_28 + 0x3c;
    if (local_30 < param_1 + 1) {
      copyblock_tosurface(local_28 + 0x3d,(int)puVar1,unaff_EBX,3,(int)in_EAX,local_28 + 0x3d);
    }
    iVar5 = 0;
    do {
      iVar2 = local_2c + *(int *)((int)&DAT_00436238 + iVar5);
      if (((iVar2 <= param_1) && (iVar4 <= param_1)) && (-1 < iVar4)) {
        copyblock_tosurface(iVar2,(int)puVar1,unaff_EBX,1,(int)in_EAX,iVar4);
      }
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar5 != 0xf0);
    local_30 = local_30 + -3;
    local_28 = local_28 + -3;
    local_2c = local_2c + -3;
    if (param_3 == 0) {
      Sleep(0);
    }
  } while (param_2 + -0x40 < local_28);
  reset_surface_ptr_2();
  reset_surface_ptr_2();
  reset_surface_ptr_2();
  show_mouse();
  return;
}


