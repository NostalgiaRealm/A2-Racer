
/* ==== time_ @ 00408f21 ==== 
 * signature: undefined time_(void)
 * body: 00408f21-00408f4e
 */

void time_(void)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(in_EAX + 0x80))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


