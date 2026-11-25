
void __thiscall CGxDeviceOpenGl_ReadMappedOrStoredRect(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  tagPOINT local_14;
  int local_c;
  int local_8;
  
  iVar1 = CGxDevice_ReturnByte20b();
  if (iVar1 != 0) {
    CGxDevice_ReturnPtr1ec();
    local_14.x = 0;
    local_14.y = 0;
    local_c = TheTruncateItCalls();
    local_8 = TheTruncateItCalls();
    MapWindowPoints(*(HWND *)(param_1 + 0x39e4),(HWND)0x0,&local_14,2);
    *param_2 = (float)local_14.y;
    param_2[1] = (float)local_14.x;
    param_2[2] = (float)local_8;
    param_2[3] = (float)local_c;
    return;
  }
  pfVar2 = (float *)CGxDevice_ReturnPtr1ec();
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  param_2[2] = pfVar2[2];
  param_2[3] = pfVar2[3];
  return;
}

