
/* ==== __cvt_ @ 00414d61 ==== 
 * signature: undefined __cvt_(void)
 * body: 00414d61-00414dab
 */

void __fastcall __cvt_(int param_1)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000024;
  
  do {
    iStack00000024 = unaff_ESI;
    iVar1 = (**(code **)(param_1 + 0x14))(in_EAX);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
    if (DAT_0042ec7c <= unaff_ESI) {
      do {
        if (DAT_0042ec80 <= unaff_EDI) {
          return;
        }
        unaff_EDI = unaff_EDI + 8;
        unaff_ESI = 0;
      } while (DAT_0042ec7c < 1);
    }
    unaff_ESI = unaff_ESI + 8;
    param_1 = *DAT_0043ea28;
    in_EAX = DAT_0043ea28;
  } while( true );
}


