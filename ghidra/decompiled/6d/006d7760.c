
void __fastcall GxMesh_UploadIndexedPosConst3(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *local_8;
  
  thunk_GxPoolSlot_ResizeStoreDims(*(undefined2 *)(param_1 + 0x14));
  puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
  uVar3 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    local_8 = puVar2 + 3;
    do {
      uVar4 = uVar3 & 0xffff;
      uVar3 = uVar3 + 1;
      puVar1 = (undefined4 *)
               (*(int *)(param_1 + 4) + (uint)*(ushort *)(*(int *)(param_1 + 0xc) + uVar4 * 2) * 0xc
               );
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      *local_8 = DAT_00ce9dc8;
      local_8[1] = DAT_00ce9dcc;
      local_8[2] = DAT_00ce9dd0;
      puVar2 = puVar2 + 6;
      local_8 = local_8 + 6;
    } while (uVar3 < *(ushort *)(param_1 + 0x14));
  }
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  return;
}

