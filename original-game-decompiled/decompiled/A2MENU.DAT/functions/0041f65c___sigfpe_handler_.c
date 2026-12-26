
/* ==== __sigfpe_handler_ @ 0041f65c ==== 
 * signature: longlong __watcall __sigfpe_handler_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041f65c-0041f6a2
 */

longlong * __watcall
__sigfpe_handler_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  pcVar2 = *(code **)(iVar1 + 0x68);
  if (((pcVar2 != (code *)0x1) && (pcVar2 != (code *)0x2)) && (pcVar2 != (code *)0x3)) {
    iVar1 = (*(code *)PTR___SingleThread__00435f98)(pcVar2,param_1);
    *(undefined4 *)(iVar1 + 0x68) = 2;
    (*pcVar2)();
    return (longlong *)0x0;
  }
  return (longlong *)0xffffffff;
}


