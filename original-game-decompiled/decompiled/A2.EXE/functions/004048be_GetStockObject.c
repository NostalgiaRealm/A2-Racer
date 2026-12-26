
/* ==== GDI32.DLL::GetStockObject @ 004048be ==== 
 * signature: HGDIOBJ __stdcall GetStockObject(int i)
 * body: 004048be-004048c3
 * thunk to: GDI32.DLL::GetStockObject
 */

HGDIOBJ GetStockObject(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}


