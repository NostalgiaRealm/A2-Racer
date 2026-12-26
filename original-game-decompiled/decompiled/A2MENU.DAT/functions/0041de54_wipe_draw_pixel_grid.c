
/* ==== wipe_draw_pixel_grid @ 0041de54 ==== 
 * signature: undefined __fastcall wipe_draw_pixel_grid(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0041de54-0041de73;0041de77-0041dec2;0041dec6-0041e047
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041de74-0041de76 0041dec3-0041dec5 0041de74-0041de76 0041dec3-0041dec5
 */

void __fastcall wipe_draw_pixel_grid(int param_1,int param_2,int param_3,int param_4)

{
  byte *in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte *local_2c;
  int local_28;
  byte *local_18;
  int local_14;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  pbVar5 = in_EAX;
  local_18 = (byte *)get_surface_ptr_4(DAT_00438130,&local_30);
  if ((pbVar5 != (byte *)0x0) &&
     ((uVar1 = DAT_00438134, pbVar5 < (byte *)0x2 || (uVar1 = DAT_00438138, pbVar5 == (byte *)0x2)))
     ) {
    local_38 = get_surface_ptr_4(uVar1,&local_34);
    local_18 = local_18 + local_30 * param_1;
    local_38 = local_38 + local_34 * param_1;
    local_28 = param_4 + param_1;
    for (local_3c = param_1; local_14 = unaff_EBX, local_3c < local_28; local_3c = local_3c + 4) {
      for (; local_14 < unaff_EBX + param_3; local_14 = local_14 + 4) {
        iVar4 = 0;
        iVar2 = local_38 + local_14;
        iVar3 = param_2 << 4;
        do {
          iVar6 = local_30 * iVar4;
          iVar7 = local_34 * iVar4;
          if ((&DAT_00436330)[iVar3] != '\0') {
            local_2c = local_18 + iVar6 + local_14;
            *local_2c = *(byte *)(iVar7 + iVar2);
          }
          if ((&DAT_00436334)[iVar3] != '\0') {
            local_2c = local_18 + iVar6 + local_14;
            local_2c[1] = *(byte *)(iVar7 + 1 + iVar2);
          }
          if ((&DAT_00436338)[iVar3] != '\0') {
            local_2c = local_18 + iVar6 + local_14;
            local_2c[2] = *(byte *)(iVar7 + 2 + iVar2);
          }
          if ((&DAT_0043633c)[iVar3] != '\0') {
            local_18[iVar6 + local_14 + 3] = *(byte *)(iVar7 + iVar2 + 3);
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar4 < 4);
      }
      local_18 = local_18 + local_30 * 4;
      local_38 = local_38 + local_34 * 4;
    }
    reset_surface_ptr_2();
    if ((in_EAX != (byte *)0x0) && ((in_EAX < (byte *)0x2 || (in_EAX == (byte *)0x2)))) {
      reset_surface_ptr_2();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(local_18);
}


