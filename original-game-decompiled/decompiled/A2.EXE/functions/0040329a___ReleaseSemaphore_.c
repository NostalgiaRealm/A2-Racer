
/* ==== __ReleaseSemaphore_ @ 0040329a ==== 
 * signature: undefined __watcall __ReleaseSemaphore_(void)
 * body: 0040329a-004032be
 */

void __watcall __ReleaseSemaphore_(void)

{
  int iVar1;
  undefined4 *in_EAX;
  
  if (in_EAX[3] != 0) {
    iVar1 = in_EAX[3] + -1;
    in_EAX[3] = iVar1;
    if (iVar1 == 0) {
      in_EAX[2] = 0;
      ReleaseMutex((HANDLE)*in_EAX);
    }
  }
  return;
}


