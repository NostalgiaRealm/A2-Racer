
/* ==== far_strlen_ @ 0041d456 ==== 
 * signature: undefined __watcall far_strlen_(void)
 * body: 0041d456-0041d479
 */

void __watcall far_strlen_(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int in_EBX;
  
  for (iVar2 = 0; (cVar1 = *in_EAX, in_EAX = in_EAX + 1, cVar1 != '\0' && (iVar2 != in_EBX));
      iVar2 = iVar2 + 1) {
  }
  return;
}


