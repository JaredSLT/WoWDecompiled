
void __fastcall CDataStore_AppendLenAndBytes_SendChat(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (param_1[1] == 0) {
    uVar1 = 0;
  }
  CDataStore_AppendU32_SendChat(uVar1);
  uVar1 = 0;
  if (*param_1 != 0) {
    do {
      CDataStore_AppendU8(*(undefined1 *)(param_1[1] + uVar1));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *param_1);
  }
  return;
}

