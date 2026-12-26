
/* ==== mds_get_current_display @ 00407f2c ==== 
 * signature: undefined4 __watcall mds_get_current_display(void)
 * body: 00407f2c-00407f38;00407f5a-00407f5f
 */

undefined4 __watcall mds_get_current_display(void)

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


