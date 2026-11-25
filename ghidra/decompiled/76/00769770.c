
void __fastcall CSimpleFrame_LoadNameAndId(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    CScriptRegion_SetName(pcVar1);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(&DAT_00874294);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = SStr_AtoiSigned(pcVar1);
    if (-1 < iVar2) {
      *(int *)(param_1 + 0xb0) = iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x114) = 1;
  CLayoutFrame_SetDeferBit2(1);
  if (*(int *)(param_1 + 0xa8) != 0) {
    CLayoutFrame_SetDeferBit2(1);
  }
  uVar3 = *(uint *)(param_1 + 0x1b8);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    CLayoutFrame_SetDeferBit2(1);
  }
  return;
}

