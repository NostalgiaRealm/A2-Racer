
/* ==== clear_screen @ 00402377 ==== 
 * signature: undefined clear_screen(void)
 * body: 00402377-0040239f
 */

undefined4 clear_screen(void)

{
  int in_EAX;
  char *pcVar1;
  
  pcVar1 = FUN_00401f90(in_EAX);
  FUN_00408060(pcVar1);
  return 0x2afa;
}


