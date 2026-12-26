
/* ==== __rterrmsg_ @ 00423263 ==== 
 * signature: undefined __watcall __rterrmsg_(undefined4 param_1, undefined4 param_2)
 * body: 00423263-004232aa
 */

void __watcall __rterrmsg_(int param_1,undefined4 param_2)

{
  longlong *plVar1;
  uint in_EBX;
  
  plVar1 = __get_std_stream_((longlong *)0x2,param_2,in_EBX);
  fputs_(*(undefined4 *)(&DAT_00432170 + param_1 * 4),(int)plVar1);
  fputs_(&DAT_00431fb9,(int)plVar1);
  fputs_(param_2,(int)plVar1);
  fputc_();
  return;
}


