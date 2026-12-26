
/* ==== file_read @ 0040194b ==== 
 * signature: uint __watcall file_read(undefined4 param_1, int param_2)
 * body: 0040194b-004019ab;004019af-004019da;004019de-004019ef
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004019ac-004019ae 004019db-004019dd
 */

uint __watcall file_read(int *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  byte *pbVar3;
  int extraout_EDX;
  undefined4 in_EBX;
  int iVar4;
  
  puVar1 = (undefined8 *)fopen_(in_EBX,&DAT_004257d2);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 1000;
  }
  else {
    iVar4 = param_2;
    uVar2 = fread_(param_1,1);
    if ((*(byte *)((int)puVar1 + 0xc) & 0x20) != 0) {
      __get_errno_ptr_();
      pbVar3 = (byte *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    puVar1 = fclose_(puVar1,uVar2,iVar4);
    if (puVar1 != (undefined8 *)0x0) {
      __get_errno_ptr_();
      pbVar3 = (byte *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    uVar2 = (uint)(extraout_EDX != param_2);
  }
  return uVar2;
}


