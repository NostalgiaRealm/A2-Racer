
/* ==== FUN_0041649a @ 0041649a ==== 
 * signature: longlong __watcall FUN_0041649a(longlong * __return_storage_ptr__, int param_1, undefined4 param_2)
 * body: 0041649a-0041649b
 */

longlong * __watcall FUN_0041649a(longlong *__return_storage_ptr__,int param_1,uint param_2)

{
  uint *puVar1;
  int in_ECX;
  int unaff_ESI;
  
  out(100,(char)__return_storage_ptr__);
  *(char *)(in_ECX + -0x6f) = *(char *)(in_ECX + -0x6f) + (char)param_1;
  puVar1 = (uint *)(param_2 + 0x57201f8);
  *puVar1 = *puVar1 << 3 | *puVar1 >> 0x1d;
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,
             CONCAT22((short)((uint)param_1 >> 0x10),
                      CONCAT11((char)((uint)param_1 >> 8) +
                               (char)((uint)__return_storage_ptr__ >> 8) * '\a' +
                               *(char *)(unaff_ESI + 0xe),(char)param_1)),param_2,
             (byte *)(in_ECX + 8));
}


