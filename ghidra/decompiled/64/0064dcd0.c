
char * __fastcall SErr_CodeString(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = &DAT_00882748;
  switch(param_1) {
  case 0x85100000:
    return s_Assertion_Failure_008661e4;
  case 0x8510006c:
    return s_Not_Archive_008661d8;
  case 0x85100079:
    return s_Version_Mismatch_008661c4;
  case 0x8510007a:
    return s_Memory_Already_Freed_008661ac;
  case 0x8510007b:
    return s_Memory_Corrupt_0086619c;
  case 0x8510007c:
    return s_Memory_Invalid_Block_00866184;
  case 0x8510007e:
    return s_Memory_Never_Released_0086616c;
  case 0x8510007f:
    return s_Handle_Never_Released_00866154;
  case 0x85100080:
    return s_Access_Out_Of_Bounds_0086613c;
  case 0x85100083:
    return s_File_Corrupt_0086612c;
  case 0x85100084:
    return s_Fatal_Exception_0086611c;
  case 0x85100086:
    pcVar1 = s_Fatal_Condition_0086610c;
  }
  return pcVar1;
}

