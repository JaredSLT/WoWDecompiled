
void __fastcall CSimpleMessageFrame_ReleaseLinesThenFreeData(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x318) != 0) {
    iVar1 = 0;
    do {
      CScriptRegion_UnlinkIfFieldC8_2(*(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 0x370)));
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x318));
  }
  CSimpleMessageFrame_FreeMessageData();
  return;
}

