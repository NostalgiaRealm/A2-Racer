
/* ==== __CloseSemaphore_ @ 004388f1 ==== 
 * signature: undefined __watcall __CloseSemaphore_(void)
 * body: 004388f1-0043891c
 */

void __watcall __CloseSemaphore_(void)

{
  undefined4 *in_EAX;
  
  if (in_EAX[1] != 0) {
    CloseHandle((HANDLE)*in_EAX);
  }
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  return;
}


