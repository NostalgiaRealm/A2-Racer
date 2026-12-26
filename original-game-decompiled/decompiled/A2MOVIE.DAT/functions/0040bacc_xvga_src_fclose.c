
/* ==== xvga_src_fclose @ 0040bacc ==== 
 * signature: undefined xvga_src_fclose(void)
 * body: 0040bacc-0040bb40;0040bb42-0040bb4b
 */

void __fastcall
xvga_src_fclose(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int in_stack_00000024;
  
  pcVar1 = (char *)((in_stack_00000024 + 1) / 2);
  iVar2 = FUN_00418650(pcVar1);
  iVar3 = FUN_004186f0();
  iVar2 = FUN_00417ea0(pcVar1 + param_5 + -(iVar3 / 2),(param_4 + (param_2 + 1) / 2) - iVar2 / 2,
                       unaff_EBX,(char *)-(iVar3 / 2));
  FUN_004173a0(iVar2);
  return;
}


