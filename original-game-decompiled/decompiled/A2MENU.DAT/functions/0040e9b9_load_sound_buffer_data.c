
/* ==== load_sound_buffer_data @ 0040e9b9 ==== 
 * signature: undefined4 __watcall load_sound_buffer_data(int param_1, int * param_2)
 * body: 0040e9b9-0040ea2f;0040ea33-0040eaba;0040eabe-0040eac6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ea30-0040ea32 0040eabb-0040eabd
 */

/* WARNING: Removing unreachable block (ram,0x0040ea3b) */

undefined4 __watcall load_sound_buffer_data(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  int *in_EBX;
  undefined1 local_1c [16];
  
  if ((in_ECX == -1) || (iVar3 = xvga_src_fseek(param_2,in_ECX), iVar3 == 0)) {
    piVar1 = *(int **)(DAT_00438194 + 0x28 + param_1 * 0x40);
    iVar3 = (**(code **)(*piVar1 + 0x2c))();
    if (iVar3 != 0) {
      pbVar4 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar4);
    }
    if ((&stack0x00000000 == (undefined1 *)0x1c) ||
       (uVar5 = fread_(in_EBX,(uint)local_1c), uVar5 == 1)) {
      piVar2 = *(int **)(DAT_00438194 + 0x28 + param_1 * 0x40);
      iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,piVar1,0,in_EBX,local_1c);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar4 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar4);
    }
  }
  return 0x3e9;
}


