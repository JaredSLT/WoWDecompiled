
void OsInput_SendNumLockAndSetMouseSpeed(void)

{
  SHORT SVar1;
  int iVar2;
  tagINPUT *ptVar3;
  tagINPUT local_20;
  
  SVar1 = GetAsyncKeyState(0x90);
  if (SVar1 != DAT_00884e08) {
    ptVar3 = &local_20;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      ptVar3->type = 0;
      ptVar3 = (tagINPUT *)&ptVar3->field1_0x4;
    }
    local_20.type = 1;
    local_20.field1_0x4.ki.wVk = 0x90;
    SendInput(1,&local_20,0x1c);
  }
  if ((DAT_008333b0 != 0) && (DAT_00884cb4 != DAT_00884cb0)) {
    SystemParametersInfoA(0x71,0,DAT_00884cb0,0);
  }
  return;
}

