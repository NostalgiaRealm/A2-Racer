
/* ==== __CloseSemaphore_ @ 00403185 ==== 
 * signature: undefined __watcall __CloseSemaphore_(void)
 * body: 00403185-004031b0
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


