
void __thiscall Minigame_ReadFieldsFromReader(int param_1,undefined4 param_2)

{
  TheByteReader((int)&param_2 + 3);
  *(uint *)(param_1 + 0xc) = (uint)param_2._3_1_;
  TheEightByteReader(param_1 + 0x18);
  TheEightByteReader(param_1 + 0x20);
  thunk_CDataStore_ReadBytes(param_1 + 0x2a,0x40);
  if (*(int *)(param_1 + 0xc) == 2) {
    TheByteReader(param_1 + 0x29);
  }
  return;
}

