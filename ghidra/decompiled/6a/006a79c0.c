
uint __fastcall CMapObj_RebuildLightRecsClearBit1(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x7c) + 4 + uVar2);
    LightRec_Unlink7cThenReleaseChunk();
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  if (((uVar2 & 1) != 0) || (local_8 = uVar2, uVar2 == 0)) {
    local_8 = 0;
  }
  for (; ((local_8 & 1) == 0 && (local_8 != 0));
      local_8 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + local_8)) {
    iVar1 = *(int *)(local_8 + 8);
    if ((*(uint *)(iVar1 + 8) & 4) == 0) {
      if ((*(uint *)(iVar1 + 8) & 0x10) != 0) {
        uVar2 = *(uint *)(iVar1 + 200);
        if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
          uVar2 = 0;
        }
        for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
            uVar2 = *(uint *)(*(int *)(iVar1 + 0xc0) + uVar2 + 4)) {
          CMapLight_LinkRecFalloffOrCopy7c(*(undefined4 *)(uVar2 + 4));
        }
      }
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x108);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
          uVar2 = *(uint *)(*(int *)(iVar1 + 0x100) + uVar2 + 4)) {
        CMapLight_LinkRecFalloffOrCopy7c(*(undefined4 *)(uVar2 + 4));
      }
    }
    uVar2 = *(int *)(param_1 + 0x18) + local_8;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  return uVar2;
}

