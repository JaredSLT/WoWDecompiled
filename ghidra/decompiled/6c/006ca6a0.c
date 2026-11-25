
void Opcode02e7_AppendCallerBytesSend(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  local_24 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0xffffffff;
  (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
  CDataStore_AppendU32(0x2e7);
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      CDataStore_AppendU8(*(undefined1 *)(uVar1 + param_1));
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  local_1c[2] = 0;
  TheSendFanIn();
  if (local_1c[0] != -1) {
    (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
  }
  if (local_1c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
  }
  return;
}

