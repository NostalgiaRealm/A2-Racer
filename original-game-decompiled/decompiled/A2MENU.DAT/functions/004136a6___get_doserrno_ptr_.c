
/* ==== __get_doserrno_ptr_ @ 004136a6 ==== 
 * signature: int __watcall __get_doserrno_ptr_(void)
 * body: 004136a6-004136af
 */

int __watcall __get_doserrno_ptr_(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  return iVar1 + 8;
}


