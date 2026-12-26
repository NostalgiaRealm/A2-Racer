
/* ==== FUN_0040d2de @ 0040d2de ==== 
 * signature: ulonglong __watcall FUN_0040d2de(ulonglong * __return_storage_ptr__, int * param_1, uint param_2)
 * body: 0040d2de-0040d2df
 */

ulonglong * __watcall FUN_0040d2de(ulonglong *__return_storage_ptr__,int *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong *puVar3;
  int *in_ECX;
  int unaff_EDI;
  ulonglong *unaff_retaddr;
  
  *(char *)(unaff_EDI + -0x2e) = *(char *)(unaff_EDI + -0x2e) + (char)(param_2 >> 8);
  pbVar2 = (byte *)((int)__return_storage_ptr__ + 2);
  *(char *)(param_2 + 0xae0040d2) = *(char *)(param_2 + 0xae0040d2) + (char)param_1;
  bVar1 = (byte)in_ECX & 7;
  *pbVar2 = *pbVar2 << bVar1 | *pbVar2 >> 8 - bVar1;
  *pbVar2 = *pbVar2 + (char)pbVar2;
  *in_ECX = *in_ECX + CONCAT31((int3)((uint)pbVar2 >> 8),(char)pbVar2 + '\f');
  puVar3 = (ulonglong *)0x0;
  switch(in_ECX[9]) {
  case 8:
  case 0x20:
    puVar3 = unaff_retaddr;
    break;
  case 0xf:
  case 0x10:
    return (ulonglong *)
           ((((int)((uint)unaff_retaddr & 0xff) >> ((byte)in_ECX[0x15] & 0x1f)) <<
            ((byte)in_ECX[0x11] & 0x1f)) +
            (((int)((uint)unaff_retaddr >> 8 & 0xff) >> ((byte)in_ECX[0x14] & 0x1f)) <<
            ((byte)in_ECX[0x10] & 0x1f)) +
           (((int)((uint)unaff_retaddr >> 0x10 & 0xff) >> ((byte)in_ECX[0x13] & 0x1f)) <<
           ((byte)in_ECX[0xf] & 0x1f)));
  case 0x18:
    return (ulonglong *)((uint)unaff_retaddr & 0xffffff);
  }
  return puVar3;
}


