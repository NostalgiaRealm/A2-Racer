
/* ==== load_sound_buffer_data @ 0041a409 ==== 
 * signature: undefined4 __watcall load_sound_buffer_data(int param_1, int * param_2)
 * body: 0041a409-0041a47f;0041a483-0041a50a;0041a50e-0041a516
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a480-0041a482 0041a50b-0041a50d
 */

/* WARNING: Removing unreachable block (ram,0x0041a48b) */

undefined4 __watcall load_sound_buffer_data(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  uint in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_EBX;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 local_1c [16];
  
  puVar6 = local_1c;
  if ((in_ECX == 0xffffffff) || (iVar2 = xvga_src_fseek(param_2,in_ECX), iVar2 == 0)) {
    piVar7 = *(int **)(DAT_00476474 + 0x28 + param_1 * 0x40);
    iVar2 = (**(code **)(*piVar7 + 0x2c))();
    if (iVar2 != 0) {
      pbVar5 = extraout_ECX;
      plVar3 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX,(uint)puVar6,pbVar5);
    }
    if ((&stack0x00000000 == (undefined1 *)0x1c) ||
       (uVar4 = fread_(in_EBX,(uint)local_1c), uVar4 == 1)) {
      piVar1 = *(int **)(DAT_00476474 + 0x28 + param_1 * 0x40);
      iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,piVar7,0,in_EBX,local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = extraout_ECX_00;
      plVar3 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_00,(uint)piVar7,pbVar5);
    }
  }
  return 0x3e9;
}


