
/* ==== file_size @ 0040189c ==== 
 * signature: undefined8 __watcall file_size(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040189c-004018e4;004018e8-00401913;00401917-00401940;00401944-0040194a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004018e5-004018e7 00401914-00401916 00401941-00401943
 */

undefined8 * __watcall
file_size(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined4 extraout_EDX;
  undefined8 *extraout_EDX_00;
  undefined4 uVar5;
  
  puVar1 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_00425738);
  puVar4 = (undefined8 *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    uVar5 = 2;
    iVar2 = fseek_(puVar1,0);
    if (iVar2 != 0) {
      __get_errno_ptr_();
      pbVar3 = (byte *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    puVar4 = ftell_(puVar1,extraout_EDX,uVar5);
    if ((int)puVar4 < 0) {
      __get_errno_ptr_();
      pbVar3 = (byte *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    puVar1 = fclose_(puVar1,puVar4,uVar5);
    puVar4 = extraout_EDX_00;
    if (puVar1 != (undefined8 *)0x0) {
      __get_errno_ptr_();
      pbVar3 = (byte *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
  }
  return puVar4;
}


