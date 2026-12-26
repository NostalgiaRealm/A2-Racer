
/* ==== set_char @ 00409a30 ==== 
 * signature: undefined set_char(void)
 * body: 00409a30-00409a30
 */

bool set_char(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 uStack0000000c;
  
  uStack0000000c = 0x6c;
  FUN_00409010(in_EAX);
  iVar2 = *unaff_ESI;
  iVar1 = (**(code **)(iVar2 + 100))();
  if (iVar1 != 0) {
    return false;
  }
  iVar2 = (**(code **)(iVar2 + 0x80))();
  return iVar2 == 0;
}


