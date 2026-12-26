
/* ==== FUN_0040d4a6 @ 0040d4a6 ==== 
 * signature: char * __watcall FUN_0040d4a6(void)
 * body: 0040d4a6-0040d4a7
 */

char * __watcall FUN_0040d4a6(void)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  if (in_EAX < (char *)0x8878000a) {
    if (in_EAX < (char *)0x80040110) {
      if (in_EAX == (char *)0x80004001) {
        return s_this_function_is_not_supported_a_0042b165;
      }
    }
    else {
      if (in_EAX < (char *)0x80040111) {
        return s_object_doesn_t_support_aggregati_0042b095;
      }
      if ((char *)0x8007000d < in_EAX) {
        if (in_EAX < (char *)0x8007000f) {
          return s_not_enough_memory_free_for_the_d_0042b0b8;
        }
        if (in_EAX == (char *)0x80070057) {
          return s_invalid_parameters_passed_to_thi_0042b004;
        }
      }
    }
  }
  else {
    if (in_EAX < (char *)0x8878000b) {
      return s_request_failed_because_resources_0042af94;
    }
    if (in_EAX < (char *)0x88780064) {
      if ((char *)0x88780031 < in_EAX) {
        if (in_EAX < (char *)0x88780033) {
          return s_this_function_is_not_valid_for_t_0042b02f;
        }
        if (in_EAX == (char *)0x88780046) {
          return s_caller_doesn_t_have_the_priority_0042b0ee;
        }
      }
    }
    else {
      if (in_EAX < (char *)0x88780065) {
        return s_specified_format_is_not_supporte_0042afe2;
      }
      if ((char *)0x88780077 < in_EAX) {
        if (in_EAX < (char *)0x88780079) {
          return s_no_sound_driver_is_installed_ava_0042b06e;
        }
        if (in_EAX == (char *)0x887800aa) {
          return s_unitialized_error___call_the_ini_0042b12e;
        }
      }
    }
  }
  return s_error_unidentified_0042b191;
}


