
void __fastcall ntdll_dll(uint param_1,LPSTR param_2,DWORD param_3)

{
  HMODULE lpSource;
  DWORD DVar1;
  
  if (param_1 < 0xc000008e) {
    if (param_1 == 0xc000008d) {
      SStr_CopyCapped(param_2,s_FLT_DENORMAL_OPERAND_0086633c,param_3);
      return;
    }
    if (param_1 < 0xc0000007) {
      if (param_1 == 0xc0000006) {
        SStr_CopyCapped(param_2,s_IN_PAGE_ERROR_008663c0,param_3);
        return;
      }
      if (param_1 < 0x80000004) {
        if (param_1 == 0x80000003) {
          SStr_CopyCapped(param_2,s_BREAKPOINT_008663f0,param_3);
          return;
        }
        if (param_1 == 0x80000001) {
          SStr_CopyCapped(param_2,s_GUARD_PAGE_008663fc,param_3);
          return;
        }
        if (param_1 == 0x80000002) {
          SStr_CopyCapped(param_2,s_DATATYPE_MISALIGNMENT_00866408,param_3);
          return;
        }
      }
      else {
        if (param_1 == 0x80000004) {
          SStr_CopyCapped(param_2,s_SINGLE_STEP_008663d0,param_3);
          return;
        }
        if (param_1 == 0xc0000005) {
          SStr_CopyCapped(param_2,s_ACCESS_VIOLATION_008663dc,param_3);
          return;
        }
      }
    }
    else {
      switch(param_1) {
      case 0xc0000008:
        SStr_CopyCapped(param_2,s_INVALID_HANDLE_00866354,param_3);
        return;
      case 0xc000001d:
        SStr_CopyCapped(param_2,s_ILLEGAL_INSTRUCTION_00866394,param_3);
        return;
      case 0xc0000025:
        SStr_CopyCapped(param_2,s_NONCONTINUABLE_EXCEPTION_00866378,param_3);
        return;
      case 0xc0000026:
        SStr_CopyCapped(param_2,s_INVALID_DISPOSITION_00866364,param_3);
        return;
      case 0xc000008c:
        SStr_CopyCapped(param_2,s_ARRAY_BOUNDS_EXCEEDED_008663a8,param_3);
        return;
      }
    }
  }
  else {
    switch(param_1) {
    case 0xc000008e:
      SStr_CopyCapped(param_2,s_FLT_DIVIDE_BY_ZERO_00866328,param_3);
      return;
    case 0xc000008f:
      SStr_CopyCapped(param_2,s_FLT_INEXACT_RESULT_00866314,param_3);
      return;
    case 0xc0000090:
      SStr_CopyCapped(param_2,s_FLT_INVALID_OPERATION_008662fc,param_3);
      return;
    case 0xc0000091:
      SStr_CopyCapped(param_2,s_FLT_OVERFLOW_008662ec,param_3);
      return;
    case 0xc0000092:
      SStr_CopyCapped(param_2,s_FLT_STACK_CHECK_008662dc,param_3);
      return;
    case 0xc0000093:
      SStr_CopyCapped(param_2,s_FLT_UNDERFLOW_008662cc,param_3);
      return;
    case 0xc0000094:
      SStr_CopyCapped(param_2,s_INT_DIVIDE_BY_ZERO_008662b8,param_3);
      return;
    case 0xc0000095:
      SStr_CopyCapped(param_2,s_INT_OVERFLOW_008662a8,param_3);
      return;
    case 0xc0000096:
      SStr_CopyCapped(param_2,s_PRIV_INSTRUCTION_00866294,param_3);
      return;
    case 0xc00000fd:
      SStr_CopyCapped(param_2,s_STACK_OVERFLOW_00866284,param_3);
      return;
    }
  }
  lpSource = GetModuleHandleA(s_ntdll_dll_00866278);
  if ((lpSource == (HMODULE)0x0) ||
     (DVar1 = FormatMessageA(0xa00,lpSource,param_1,0,param_2,param_3,(va_list *)0x0), DVar1 == 0))
  {
    SStr_CopyCapped(param_2,s_unknown_exception_00866264,param_3);
  }
  return;
}

