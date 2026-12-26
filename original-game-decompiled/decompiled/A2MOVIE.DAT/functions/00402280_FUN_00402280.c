
/* ==== FUN_00402280 @ 00402280 ==== 
 * signature: int __watcall FUN_00402280(void)
 * body: 00402280-0040229b
 */

int __watcall FUN_00402280(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_004020e0(in_EAX);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_00402160,0);
    iVar1 = 0;
  }
  return iVar1;
}


