
/* ==== file_write @ 004019f0 ==== 
 * signature: undefined4 __watcall file_write(undefined4 param_1, int param_2)
 * body: 004019f0-00401a50;00401a54-00401a7f;00401a83-00401a97
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401a51-00401a53 00401a80-00401a82
 */

undefined4 __watcall file_write(int *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int extraout_EDX;
  undefined4 in_EBX;
  int iVar4;
  
  puVar1 = (undefined8 *)fopen_(in_EBX,&DAT_00425834);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 1000;
  }
  else {
    iVar4 = param_2;
    uVar2 = fwrite_(param_1,1);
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
    if (extraout_EDX == param_2) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x3e9;
    }
  }
  return uVar2;
}


