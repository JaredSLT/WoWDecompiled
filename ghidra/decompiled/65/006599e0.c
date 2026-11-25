
DWORD __fastcall WaitForMultipleObjects_RejectAbove0x40(uint param_1,HANDLE *param_2,BOOL param_3,DWORD param_4)

{
  DWORD DVar1;
  
  if (0x40 < param_1) {
    return 0xffffffff;
  }
  DVar1 = WaitForMultipleObjects(param_1,param_2,param_3,param_4);
  return DVar1;
}

