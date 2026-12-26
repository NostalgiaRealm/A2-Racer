
/* ==== __CloseSemaphore_ @ 0041fde3 ==== 
 * signature: undefined __watcall __CloseSemaphore_(void)
 * body: 0041fde3-0041fe0e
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


