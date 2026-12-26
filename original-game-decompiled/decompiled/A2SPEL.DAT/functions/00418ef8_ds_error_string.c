
/* ==== ds_error_string @ 00418ef8 ==== 
 * signature: char * __watcall ds_error_string(void)
 * body: 00418ef8-00418f97
 */

char * __watcall ds_error_string(void)

{
  uint in_EAX;
  
  if (in_EAX < 0x8878000a) {
    if (in_EAX < 0x80040110) {
      if (in_EAX == 0x80004001) {
        return s_this_function_is_not_supported_a_00449669;
      }
    }
    else {
      if (in_EAX < 0x80040111) {
        return s_object_doesn_t_support_aggregati_00449599;
      }
      if (0x8007000d < in_EAX) {
        if (in_EAX < 0x8007000f) {
          return s_not_enough_memory_free_for_the_d_004495bc;
        }
        if (in_EAX == 0x80070057) {
          return s_invalid_parameters_passed_to_thi_00449508;
        }
      }
    }
  }
  else {
    if (in_EAX < 0x8878000b) {
      return s_request_failed_because_resources_00449498;
    }
    if (in_EAX < 0x88780064) {
      if (0x88780031 < in_EAX) {
        if (in_EAX < 0x88780033) {
          return s_this_function_is_not_valid_for_t_00449533;
        }
        if (in_EAX == 0x88780046) {
          return s_caller_doesn_t_have_the_priority_004495f2;
        }
      }
    }
    else {
      if (in_EAX < 0x88780065) {
        return s_specified_format_is_not_supporte_004494e6;
      }
      if (0x88780077 < in_EAX) {
        if (in_EAX < 0x88780079) {
          return s_no_sound_driver_is_installed_ava_00449572;
        }
        if (in_EAX == 0x887800aa) {
          return s_unitialized_error___call_the_ini_00449632;
        }
      }
    }
  }
  return s_error_unidentified_00449695;
}


