
/* ==== FUN_00427ab3 @ 00427ab3 ==== 
 * signature: int __watcall FUN_00427ab3(byte * param_1, LPWSTR param_2)
 * body: 00427ab3-00427abf
 */

int __watcall FUN_00427ab3(byte *param_1,LPWSTR param_2)

{
  byte *pbVar1;
  int iVar2;
  LPWSTR extraout_EDX;
  int *piVar3;
  LPWSTR in_stack_00000004;
  int in_stack_00000008;
  
  pbVar1 = (byte *)*DAT_0043f53c;
  piVar3 = DAT_0043f53c;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  while ((iVar2 = FUN_004274f0(pbVar1,(byte *)param_2,in_stack_00000004), iVar2 != 0 ||
         ((*(char *)(*piVar3 + in_stack_00000008) != '=' &&
          (*(char *)(*piVar3 + in_stack_00000008) != '\0'))))) {
    pbVar1 = (byte *)piVar3[1];
    piVar3 = piVar3 + 1;
    param_2 = extraout_EDX;
    if (pbVar1 == (byte *)0x0) {
      return -((int)piVar3 - (int)DAT_0043f53c >> 2);
    }
  }
  return (int)piVar3 - (int)DAT_0043f53c >> 2;
}


