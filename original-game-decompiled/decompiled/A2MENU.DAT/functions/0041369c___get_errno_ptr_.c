
/* ==== __get_errno_ptr_ @ 0041369c ==== 
 * signature: int __watcall __get_errno_ptr_(void)
 * body: 0041369c-004136a5
 */

int __watcall __get_errno_ptr_(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  return iVar1 + 4;
}


