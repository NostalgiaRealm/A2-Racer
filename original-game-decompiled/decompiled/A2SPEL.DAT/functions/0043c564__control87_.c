
/* ==== _control87_ @ 0043c564 ==== 
 * signature: uint __watcall _control87_(undefined4 param_1, uint param_2)
 * body: 0043c564-0043c5b6
 */

uint __watcall _control87_(uint param_1,uint param_2)

{
  ushort in_FPUControlWord;
  undefined4 local_18;
  
  local_18 = 0;
  if ((DAT_004596c0 != '\0') && (local_18 = (uint)in_FPUControlWord, param_2 != 0)) {
    local_18 = ~param_2 & local_18 | param_2 & param_1 & 0xffff;
  }
  return local_18;
}


