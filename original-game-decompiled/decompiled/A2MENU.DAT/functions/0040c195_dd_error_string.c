
/* ==== dd_error_string @ 0040c195 ==== 
 * signature: undefined8 __watcall dd_error_string(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040c195-0040c47c
 */

undefined8 * __watcall
dd_error_string(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if (__return_storage_ptr__ < (undefined8 *)0x887601ae) {
    if (__return_storage_ptr__ < (undefined8 *)0x88760091) {
      if (__return_storage_ptr__ < (undefined8 *)0x80070057) {
        if (__return_storage_ptr__ < (undefined8 *)0x80004005) {
          if (__return_storage_ptr__ == (undefined8 *)0x80004001) {
            return (undefined8 *)s_operation_is_not_supported_0042a68a;
          }
        }
        else {
          if (__return_storage_ptr__ < (undefined8 *)0x80004006) {
            return (undefined8 *)s_undefined_error_condition_0042a041;
          }
          if (__return_storage_ptr__ == (undefined8 *)0x8007000e) {
            return (undefined8 *)s_application_out_of_free_memory_0042a5c4;
          }
        }
      }
      else {
        if (__return_storage_ptr__ < (undefined8 *)0x80070058) {
          return (undefined8 *)s_one_or_more_invalid_parameters_0042a238;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760064) {
          if (__return_storage_ptr__ == (undefined8 *)0x8876005f) {
            return (undefined8 *)s_primary_surface_creation_request_0042a168;
          }
        }
        else {
          if (__return_storage_ptr__ < (undefined8 *)0x88760065) {
            return (undefined8 *)s_one_or_more_of_the_capability_bi_0042a1b7;
          }
          if ((undefined8 *)0x88760077 < __return_storage_ptr__) {
            if (__return_storage_ptr__ < (undefined8 *)0x88760079) {
              return (undefined8 *)s_screen_mode_not_supported_0042a203;
            }
            if (__return_storage_ptr__ == (undefined8 *)0x88760082) {
              return (undefined8 *)s_pointer_is_not_a_dd_object_0042a21d;
            }
          }
        }
      }
    }
    else {
      if (__return_storage_ptr__ < (undefined8 *)0x88760092) {
        return (undefined8 *)s_pixel_format_is_invalid_0042a257;
      }
      if (__return_storage_ptr__ < (undefined8 *)0x887600e6) {
        if (__return_storage_ptr__ < (undefined8 *)0x887600b4) {
          if (__return_storage_ptr__ == (undefined8 *)0x887600a0) {
            return (undefined8 *)s_one_or_more_surfaces_of_the_dd_o_0042a298;
          }
        }
        else {
          if (__return_storage_ptr__ < (undefined8 *)0x887600b5) {
            return (undefined8 *)s_hardware_does_not_support_alpha_a_0042a313;
          }
          if ((undefined8 *)0x887600d3 < __return_storage_ptr__) {
            if (__return_storage_ptr__ < (undefined8 *)0x887600d5) {
              return (undefined8 *)s_the_setcooperativelevel_must_be_c_0042a340;
            }
            if (__return_storage_ptr__ == (undefined8 *)0x887600e1) {
              return (undefined8 *)s_exclusive_mode_necessary_for_thi_0042a411;
            }
          }
        }
      }
      else {
        if (__return_storage_ptr__ < (undefined8 *)0x887600e7) {
          return (undefined8 *)s__hardware__flipping_of_visible_s_0042a43d;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760154) {
          if (__return_storage_ptr__ == (undefined8 *)0x88760140) {
            return (undefined8 *)s_surface_does_not_use_an_8_bit_pa_0042a2c9;
          }
        }
        else {
          if (__return_storage_ptr__ < (undefined8 *)0x88760155) {
            return (undefined8 *)s__hardware__no_hardware_support_f_0042a54d;
          }
          if ((undefined8 *)0x88760167 < __return_storage_ptr__) {
            if (__return_storage_ptr__ < (undefined8 *)0x88760169) {
              return (undefined8 *)s_hardware_needed_for_this_operati_0042a586;
            }
            if (__return_storage_ptr__ == (undefined8 *)0x8876017c) {
              return (undefined8 *)s_application_out_of_video_memory_0042a5e3;
            }
          }
        }
      }
    }
  }
  else {
    if (__return_storage_ptr__ < (undefined8 *)0x887601af) {
      return (undefined8 *)s_access_to_surface_denied_by_othe_0042a631;
    }
    if (__return_storage_ptr__ < (undefined8 *)0x8876023b) {
      if (__return_storage_ptr__ < (undefined8 *)0x88760232) {
        if (__return_storage_ptr__ < (undefined8 *)0x8876021c) {
          if (__return_storage_ptr__ == (undefined8 *)0x887601c2) {
            return (undefined8 *)s_access_to_surface_denied_because_0042a65a;
          }
        }
        else {
          if (__return_storage_ptr__ < (undefined8 *)0x8876021d) {
            return (undefined8 *)s_previous_blit_is_still_in_progre_0042a6d2;
          }
          if (__return_storage_ptr__ == (undefined8 *)0x88760231) {
            return (undefined8 *)s_direct_draw_invalid_gui_id_0042a1e8;
          }
        }
      }
      else {
        if (__return_storage_ptr__ < (undefined8 *)0x88760233) {
          return (undefined8 *)s_direct_draw_object_already_creat_00429fff;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760234) {
          return (undefined8 *)s_hardware_only_dd_objects_not_all_0042a38c;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760235) {
          return (undefined8 *)s_application_already_created_a_pr_0042a603;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760236) {
          return (undefined8 *)s_there_is_no_software_emulation_f_0042a3d7;
        }
        if (__return_storage_ptr__ == (undefined8 *)0x8876023a) {
          return (undefined8 *)s_dd_is_prevented_from_restoring_s_0042a0c9;
        }
      }
    }
    else {
      if (__return_storage_ptr__ < (undefined8 *)0x8876023c) {
        return (undefined8 *)s_cooperative_level_for_HWND_alrea_0042a05b;
      }
      if (__return_storage_ptr__ < (undefined8 *)0x8876024c) {
        if (__return_storage_ptr__ < (undefined8 *)0x8876023d) {
          return (undefined8 *)s_there_was_no_palette_attached_to_0042a4af;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x8876023e) {
          return (undefined8 *)s_there_is_no_hardware_support_for_0042a4dc;
        }
        if ((undefined8 *)0x88760244 < __return_storage_ptr__) {
          if (__return_storage_ptr__ < (undefined8 *)0x88760246) {
            return (undefined8 *)s_exclusive_mode_was_already_set_0042a022;
          }
          if (__return_storage_ptr__ == (undefined8 *)0x8876024b) {
            return (undefined8 *)s_surface_was_created_in_different_0042a6f5;
          }
        }
      }
      else {
        if (__return_storage_ptr__ < (undefined8 *)0x8876024d) {
          return (undefined8 *)s_this_surface_was_implicitly_crea_0042a123;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x8876024e) {
          return (undefined8 *)s_the_surface_being_used_is_not_a_p_0042a517;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x8876024f) {
          return (undefined8 *)s_display_is_currently_in_an_unsup_0042a6a5;
        }
        if (__return_storage_ptr__ < (undefined8 *)0x88760250) {
          return (undefined8 *)s__hardware__no_mipmap_texture_map_0042a476;
        }
        if (__return_storage_ptr__ == (undefined8 *)0x88760250) {
          return (undefined8 *)s_surface_type_incompatible_with_o_0042a26f;
        }
      }
    }
  }
  return (undefined8 *)s_unidentified_error_0042a71b;
}


