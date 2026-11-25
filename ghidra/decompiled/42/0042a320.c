
/* re-data.md: introduced as the function */

void __fastcall AssertCodePtrInText(uint param_1)

{
  undefined1 local_44 [64];
  
  if ((DAT_00884800 == 0) || (DAT_00884c00 == 0)) {
    LocatePeTextSection();
  }
  if ((param_1 < DAT_00884800) || (DAT_00884c00 <= param_1)) {
    SStr_PrintfVaStack(local_44,0x40,s_Invalid_function_pointer___p_00833124,param_1);
    SErr_FatalViaStack08(local_44);
  }
  return;
}

