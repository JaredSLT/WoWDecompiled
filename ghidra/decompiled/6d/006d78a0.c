
void __fastcall GxMesh_FillSerialU16Indices(int param_1)

{
  int iVar1;
  uint uVar2;
  
  thunk_GxPoolSlot_ResizeStoreDims(*(undefined2 *)(param_1 + 0x14));
  iVar1 = CGxDevice_CallVfuncA8();
  uVar2 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      *(short *)(iVar1 + uVar2 * 2) = (short)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x14));
  }
  CGxDevice_VtableAcThenSetByte1c();
  thunk_CGxDevice_StorePtr27ecIfDirty();
  return;
}

