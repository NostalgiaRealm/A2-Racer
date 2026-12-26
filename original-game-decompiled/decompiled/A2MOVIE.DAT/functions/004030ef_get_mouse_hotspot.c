
/* ==== get_mouse_hotspot @ 004030ef ==== 
 * signature: undefined get_mouse_hotspot(void)
 * body: 004030ef-00403118
 */

undefined4 get_mouse_hotspot(void)

{
  int in_EAX;
  char *pcVar1;
  
  pcVar1 = FUN_00401f90(in_EAX);
  FUN_00408060(pcVar1);
  return 0x2af9;
}


