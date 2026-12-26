
/* ==== __ReleaseSemaphore_ @ 0040fce2 ==== 
 * signature: undefined __ReleaseSemaphore_(void)
 * body: 0040fce2-0040fd06;0040fd08-0040fd26;0040fd28-0040fd52
 */

undefined4 __ReleaseSemaphore_(void)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int *in_stack_00000034;
  
  if (in_EAX != 0) {
    pcVar1 = FUN_00401f90(in_EAX);
    FUN_00408060(pcVar1);
    return 1000;
  }
  iVar2 = (**(code **)(*in_stack_00000034 + 0x38))(in_stack_00000034,&stack0x00000000);
  if (iVar2 != 0) {
    pcVar1 = FUN_00401f90(iVar2);
    FUN_00408060(pcVar1);
    return 1000;
  }
  return 0;
}


