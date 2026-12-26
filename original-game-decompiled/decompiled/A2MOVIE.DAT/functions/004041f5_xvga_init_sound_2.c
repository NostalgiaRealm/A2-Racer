
/* ==== xvga_init_sound_2 @ 004041f5 ==== 
 * signature: undefined xvga_init_sound_2(void)
 * body: 004041f5-004041f5
 */

undefined4 xvga_init_sound_2(void)

{
  int *piVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_stack_00000014;
  
  piVar1 = (int *)(unaff_EBP + 0x57 + unaff_EBX);
  *piVar1 = *piVar1 + unaff_ESI;
  FUN_00408230(in_EAX);
  if (*(int *)(DAT_0043de2c + 0x30 + unaff_ESI) != 0) {
    piVar1 = *(int **)(DAT_0043de2c + 0x2c + unaff_ESI);
    iVar2 = (**(code **)(*piVar1 + 0x50))
                      (piVar1,*in_stack_00000014,in_stack_00000014[1],in_stack_00000014[2]);
    if (iVar2 != 0) {
      pcVar3 = FUN_00401f90(iVar2);
      FUN_00408230(pcVar3);
    }
  }
  return 0;
}


