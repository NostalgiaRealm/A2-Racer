
/* ==== call_help_function @ 0040b188 ==== 
 * signature: undefined call_help_function(void)
 * body: 0040b188-0040b195;0040b1ac-0040b1b1
 */

undefined4 call_help_function(void)

{
  short sVar1;
  code *unaff_EDI;
  
  sVar1 = (*unaff_EDI)();
  if (sVar1 < 0) {
    return 0xffffffff;
  }
  return 0;
}


