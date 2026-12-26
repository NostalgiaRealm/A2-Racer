
/* ==== xvga_load_font @ 00413d98 ==== 
 * signature: undefined xvga_load_font(void)
 * body: 00413d98-00413e27
 */

void xvga_load_font(void)

{
  int *piVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  int unaff_ESI;
  char *in_stack_00000018;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  
  piVar1 = *(int **)(in_EAX + 4 + unaff_ESI);
  pcVar2 = (char *)(**(code **)(*piVar1 + 0x60))(piVar1);
  if (pcVar2 != (char *)0x0) {
    FUN_00408060(pcVar2);
    piVar1 = *(int **)(DAT_0043ee40 + 4 + unaff_ESI);
    (**(code **)(*piVar1 + 0x6c))(piVar1);
  }
  if (in_stack_00000040 == 0) {
    FUN_00409010((int *)0x0);
    iVar3 = (**(code **)(*DAT_0043ea28 + 0x14))
                      (DAT_0043ea28,&stack0x0000002c,*(undefined4 *)(DAT_0043ee40 + 4 + unaff_ESI),
                       &stack0x0000001c,in_stack_00000018,0);
    if (iVar3 != 0) {
      FUN_00408490(iVar3);
      FUN_00408230(in_stack_00000018);
    }
  }
  else if (in_stack_00000040 == 1) {
    FUN_00409010((int *)0x0);
    iVar3 = (**(code **)(*DAT_0043ea2c + 0x14))
                      (DAT_0043ea2c,&stack0x0000002c,*(undefined4 *)(DAT_0043ee40 + 4 + unaff_ESI),
                       &stack0x0000001c,in_stack_00000018,0);
    if (iVar3 != 0) {
      FUN_00408490(iVar3);
      FUN_00408230(in_stack_00000018);
      return;
    }
  }
  else if (in_stack_00000040 == 2) {
    FUN_00409010((int *)0x0);
    iVar3 = (**(code **)(*DAT_0043ea10 + 0x14))
                      (DAT_0043ea10,&stack0x0000002c,*(undefined4 *)(DAT_0043ee40 + 4 + unaff_ESI),
                       &stack0x0000001c,in_stack_00000018,0);
    if (iVar3 != 0) {
      FUN_00408490(iVar3);
      FUN_00408230(in_stack_00000018);
      return;
    }
  }
  return;
}


