
/* ==== set_output_format @ 00403698 ==== 
 * signature: undefined set_output_format(void)
 * body: 00403698-00403698
 */

longlong __fastcall set_output_format(undefined4 param_1,char *param_2)

{
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined4 uVar1;
  int unaff_ESI;
  undefined8 uVar2;
  char *pcStack00000004;
  int *piStack00000008;
  undefined1 *puStack0000000c;
  undefined4 in_stack_00000014;
  
  *param_2 = *param_2 + (char)param_2;
  if (*(int *)(DAT_0043de2c + 0x30 + unaff_ESI) == 0) {
    return (ulonglong)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)((uint)param_1 >> 8))
           << 0x20;
  }
  piStack00000008 = *(int **)(DAT_0043de2c + 0x28 + unaff_ESI);
  puStack0000000c = &stack0x0000001c;
  pcStack00000004 = &UNK_004036c2;
  uVar2 = (**(code **)(*piStack00000008 + 0x1c))();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  pcStack00000004 = (char *)uVar2;
  if (pcStack00000004 != (char *)0x0) {
    pcStack00000004 = FUN_00401f90((int)pcStack00000004);
    FUN_00408230(pcStack00000004);
    uVar1 = extraout_EDX;
  }
  return CONCAT44(uVar1,in_stack_00000014);
}


