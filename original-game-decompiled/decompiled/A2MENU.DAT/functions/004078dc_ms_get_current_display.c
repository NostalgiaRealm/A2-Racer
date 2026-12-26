
/* ==== ms_get_current_display @ 004078dc ==== 
 * signature: undefined4 __watcall ms_get_current_display(void)
 * body: 004078dc-0040790f
 */

undefined4 __watcall ms_get_current_display(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  default:
    return 0xffffffff;
  }
}


