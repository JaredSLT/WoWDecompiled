
void __fastcall WorldStateUI_ResetForMap(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_00b71ebc = 0;
  while (((DAT_00b71eb8 & 1) == 0 && (DAT_00b71eb8 != 0))) {
    WORLDSTATE_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00b71ec4 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00b71ec8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00b71eac)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00b71ec4);
  }
  DAT_00b71e84 = param_1;
  DAT_00b71ea8 = param_2;
  WorldStateUI_CollectMatchingRowIds();
  return;
}

