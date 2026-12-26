
/* ==== destroy_edit_box @ 0041101b ==== 
 * signature: undefined destroy_edit_box(void)
 * body: 0041101b-00411058
 */

void destroy_edit_box(void)

{
  char *in_EAX;
  int unaff_EDI;
  HDC in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  COLORREF in_stack_0000001c;
  
  FUN_00408230(in_EAX);
  SetPixel(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  (**(code **)(unaff_EDI + 0x68))();
  return;
}


