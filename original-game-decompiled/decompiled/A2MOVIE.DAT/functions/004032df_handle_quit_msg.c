
/* ==== handle_quit_msg @ 004032df ==== 
 * signature: undefined handle_quit_msg(void)
 * body: 004032df-004032df
 */

undefined4 __fastcall handle_quit_msg(undefined4 param_1,char param_2)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  int unaff_EBX;
  char in_CF;
  int in_stack_0000001c;
  
  *(char *)(unaff_EBX + 0x68) = (*(char *)(unaff_EBX + 0x68) - param_2) - in_CF;
  *in_EAX = *in_EAX + (char)in_EAX;
  FUN_00408230(in_EAX);
  if (*(int *)(DAT_0043de2c + unaff_EBX * 0x40 + 0x30) != 0) {
    if ((in_stack_0000001c < 100) || (100000 < in_stack_0000001c)) {
      FUN_00408230(DAT_0043de2c);
    }
    iVar1 = (**(code **)(**(int **)(DAT_0043de2c + unaff_EBX * 0x40 + 0x28) + 0x44))();
    if (iVar1 != 0) {
      pcVar2 = FUN_00401f90(iVar1);
      FUN_00408230(pcVar2);
    }
  }
  return 0;
}


