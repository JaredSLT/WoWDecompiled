
void __fastcall CGxDeviceOpenGl_ReleasePbufferIfLost(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0x39f8) != 0) {
    local_8 = param_1;
    (*DAT_00c0f2cc)(*(int *)(param_1 + 0x39f8),0x2036,&local_8);
    if (local_8 != 0) {
      CGxDeviceOpenGl_ReleasePbuffer();
      CGxDeviceOpenGl_Note888Or565Context();
    }
  }
  return;
}

