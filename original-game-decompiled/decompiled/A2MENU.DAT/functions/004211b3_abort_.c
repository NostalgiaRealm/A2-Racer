
/* ==== abort_ @ 004211b3 ==== 
 * signature: undefined __watcall abort_(void)
 * body: 004211b3-004211b8
 */

void __watcall abort_(void)

{
  (*(code *)PTR___terminate__00436684)();
  __fatal_runtime_error_(s_ABNORMAL_TERMINATION_00431e54,0xff);
  return;
}


