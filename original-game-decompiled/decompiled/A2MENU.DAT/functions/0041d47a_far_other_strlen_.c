
/* ==== far_other_strlen_ @ 0041d47a ==== 
 * signature: undefined __watcall far_other_strlen_(void)
 * body: 0041d47a-0041d49c
 */

void __watcall far_other_strlen_(void)

{
  short sVar1;
  short *in_EAX;
  int iVar2;
  int in_EBX;
  
  for (iVar2 = 0; (sVar1 = *in_EAX, in_EAX = in_EAX + 1, sVar1 != 0 && (iVar2 != in_EBX));
      iVar2 = iVar2 + 1) {
  }
  return;
}


