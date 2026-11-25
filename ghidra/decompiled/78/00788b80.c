
void __fastcall StampTailSlots3a4_SetFlag3b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = *(int *)(param_1 + 0x34c);
  if (local_8 != 0) {
    iVar3 = local_8 << 4;
    do {
      iVar1 = *(int *)(param_1 + 0x3a4);
      iVar3 = iVar3 + -0x10;
      iVar2 = *(int *)(iVar1 + 0xc + iVar3);
      *(undefined1 *)(iVar2 + 7) = 0xff;
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x364);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x368);
      GfxColorTex_ApplyRgbaIfChanged(iVar2 + 4);
      *(undefined4 *)(*(int *)(iVar1 + iVar3 + 8) + 0xc4) = 1;
      CScriptRegion_LinkIfC4AndParentD4();
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *(undefined4 *)(param_1 + 0x3b8) = 1;
  return;
}

