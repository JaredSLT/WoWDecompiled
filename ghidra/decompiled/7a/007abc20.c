
void __thiscall SoundFileRecord_StoreTypeAndInsertBit1(int param_1,int param_2,int param_3,byte param_4,undefined1 param_5)

{
  *(undefined1 *)(param_2 + 0xc) = param_5;
  *(byte *)(param_2 + 0xd) = param_4;
  *(int *)(*(int *)(param_1 + 0x10) + param_3 * 4) = param_2;
  if ((param_4 & 1) != 0) {
    CBaseManagedPtrVec_InsertByFloat18Desc(param_2);
  }
  return;
}

