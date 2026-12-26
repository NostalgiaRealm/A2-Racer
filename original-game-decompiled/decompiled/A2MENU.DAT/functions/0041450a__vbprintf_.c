
/* ==== _vbprintf_ @ 0041450a ==== 
 * signature: undefined __watcall _vbprintf_(void)
 * body: 0041450a-00414532
 */

void __watcall _vbprintf_(void)

{
  int in_EAX;
  int iVar1;
  int in_EDX;
  byte *in_EBX;
  undefined local_c [4];
  int local_8;
  
  local_8 = in_EDX + -1;
  iVar1 = __prtf_(local_c,in_EBX);
  *(undefined1 *)(in_EAX + iVar1) = 0;
  return;
}


