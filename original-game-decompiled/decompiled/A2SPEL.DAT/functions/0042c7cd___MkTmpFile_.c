
/* ==== __MkTmpFile_ @ 0042c7cd ==== 
 * signature: undefined __watcall __MkTmpFile_(void)
 * body: 0042c7cd-0042c831
 */

void __watcall __MkTmpFile_(void)

{
  undefined1 *in_EAX;
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_EDX;
  
  getpid_();
  *in_EAX = 0x74;
  puVar2 = in_EAX;
  do {
    iVar1 = __hex_();
    *extraout_EDX = (char)iVar1;
  } while (extraout_EDX + -1 != in_EAX);
  puVar2[5] = 0x5f;
  iVar1 = __hex_();
  puVar2[6] = (char)iVar1;
  iVar1 = __hex_();
  puVar2[8] = 0x2e;
  puVar2[9] = 0x74;
  puVar2[10] = 0x6d;
  puVar2[0xb] = 0x70;
  puVar2[0xc] = 0;
  puVar2[7] = (char)iVar1;
  return;
}


