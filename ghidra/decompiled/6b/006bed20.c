
void __fastcall GxBatch86c290_UploadIndexedPosPairs(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint local_8;
  
  iVar4 = CGxDevice_CallVfuncA8();
  iVar5 = *(int *)(param_1 + 0xb8) * 8;
  puVar6 = *(ushort **)(&DAT_0086c294 + iVar5);
  local_8 = 0;
  if (*(short *)(&DAT_0086c290 + iVar5) != 0) {
    do {
      uVar3 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 2;
      iVar5 = param_1 + (uint)uVar3 * 0xc;
      puVar2 = (undefined4 *)(iVar4 + (uint)*puVar1 * 0x18);
      *puVar2 = *(undefined4 *)(iVar5 + 0x83c);
      puVar2[1] = *(undefined4 *)(iVar5 + 0x840);
      puVar2[2] = *(undefined4 *)(iVar5 + 0x844);
      puVar2[3] = *(undefined4 *)(iVar5 + 0x170);
      puVar2[4] = *(undefined4 *)(iVar5 + 0x174);
      puVar2[5] = *(undefined4 *)(iVar5 + 0x178);
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(&DAT_0086c290 + *(int *)(param_1 + 0xb8) * 8));
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

