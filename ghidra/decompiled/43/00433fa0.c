
int __thiscall Tvm_RecordFromItemLParam(int param_1,undefined4 param_2)

{
  undefined4 local_2c;
  undefined4 local_28;
  int local_8;
  
  local_2c = 4;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110c,0,(LPARAM)&local_2c);
  if ((-1 < local_8) && (local_8 < *(int *)(param_1 + 0x88))) {
    return *(int *)(param_1 + 0x8c) + local_8 * 0xc;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

