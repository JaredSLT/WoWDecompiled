
void __fastcall StoreNode1c_IfField24_List_c53fb8_UnderCs_c54020(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
    if (((DAT_00c53fb8 & 1) != 0) || (uVar1 = DAT_00c53fb8, DAT_00c53fb8 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(int *)(uVar1 + 0x24) == param_1) {
        *(undefined4 *)(uVar1 + 0x1c) = param_2;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  }
  return;
}

