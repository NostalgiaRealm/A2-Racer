
/* ==== FUN_00406fd0 @ 00406fd0 ==== 
 * signature: int __watcall FUN_00406fd0(void)
 * body: 00406fd0-00406fec
 */

int __watcall FUN_00406fd0(void)

{
  int iVar1;
  
  if (DAT_0043e9cc < DAT_0043e9c8) {
    iVar1 = DAT_0043e9cc;
    DAT_0043e9cc = DAT_0043e9cc + 1;
    return iVar1;
  }
  return -1;
}


