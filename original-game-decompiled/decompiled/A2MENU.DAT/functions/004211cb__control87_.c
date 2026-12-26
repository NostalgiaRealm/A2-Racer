
/* ==== _control87_ @ 004211cb ==== 
 * signature: uint __watcall _control87_(undefined4 param_1, uint param_2)
 * body: 004211cb-0042121d
 */

uint __watcall _control87_(uint param_1,uint param_2)

{
  ushort in_FPUControlWord;
  undefined4 local_18;
  
  local_18 = 0;
  if ((DAT_00435f90 != '\0') && (local_18 = (uint)in_FPUControlWord, param_2 != 0)) {
    local_18 = ~param_2 & local_18 | param_2 & param_1 & 0xffff;
  }
  return local_18;
}


