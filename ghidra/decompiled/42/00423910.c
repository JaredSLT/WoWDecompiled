
void thunk_OsInput_ReadNumLockAndMouseSpeed(void)

{
  DAT_00884e08 = GetAsyncKeyState(0x90);
  DAT_00884cb0 = 10;
  SystemParametersInfoA(0x70,0,&DAT_00884cb0,0);
  DAT_00884cb4 = DAT_00884cb0;
  return;
}

