
/* ==== __NTThreadFini_ @ 0040fe56 ==== 
 * signature: undefined __NTThreadFini_(void)
 * body: 0040fe56-0040fe75;0040fe77-0040feed
 */

int * __NTThreadFini_(void)

{
  char *in_EAX;
  int *piVar1;
  int unaff_ESI;
  int unaff_EDI;
  void **ppvVar2;
  void *in_stack_00000060;
  
  ppvVar2 = &ExceptionList;
  FUN_00408060(in_EAX);
  piVar1 = (int *)FUN_0040fc50(*(int *)(&DAT_00439928 + unaff_ESI),
                               (short)*(undefined4 *)(&DAT_0043992c + unaff_ESI),
                               *(int *)(&DAT_00439934 + unaff_ESI),
                               *(int *)(&DAT_00439930 + unaff_ESI));
  if (piVar1 != (int *)0x0) {
    FUN_004197d0(piVar1);
    *ppvVar2 = in_stack_00000060;
    return piVar1;
  }
  piVar1 = (int *)FUN_00408060((char *)0x0);
  *(undefined4 *)(unaff_EDI + 8) = 1;
  FUN_004197d0(piVar1);
  *ppvVar2 = in_stack_00000060;
  return (int *)0x0;
}


