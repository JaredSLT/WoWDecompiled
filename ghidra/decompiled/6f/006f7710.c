
void __fastcall Lua_GC_MarkProtoRefs(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  pbVar1 = (byte *)(*(int *)(param_2 + 0x20) + 5);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_2 + 8) + iVar2) == 4) {
        pbVar1 = (byte *)(*(int *)(*(int *)(param_2 + 8) + iVar2 + 8) + 5);
        *pbVar1 = *pbVar1 | 1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < *(int *)(param_2 + 0x28));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x24)) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)(param_2 + 0x1c) + iVar3 * 4) + 5);
      *pbVar1 = *pbVar1 | 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x24));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x34)) {
    do {
      if ((*(byte *)(*(int *)(*(int *)(param_2 + 0x10) + iVar3 * 4) + 5) & 0x11) == 0) {
        Lua_GC_MarkLinkGrayByType();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x34));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar2 = 0;
    do {
      pbVar1 = (byte *)(*(int *)(iVar2 + *(int *)(param_2 + 0x18)) + 5);
      *pbVar1 = *pbVar1 | 1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  return;
}

