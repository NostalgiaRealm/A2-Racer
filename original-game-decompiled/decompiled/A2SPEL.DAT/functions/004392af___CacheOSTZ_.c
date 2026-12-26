
/* ==== __CacheOSTZ_ @ 004392af ==== 
 * signature: undefined __watcall __CacheOSTZ_(void)
 * body: 004392af-00439302
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __CacheOSTZ_(void)

{
  int in_EAX;
  
  _DAT_00459de2 = _DAT_00459de2 & 0xfffffffc | ~(_DAT_00459de2 & 1) & 1;
  _DAT_00459de2 = _DAT_00459de2 | (uint)(in_EAX != 0) * 2;
  return;
}


