
void __thiscall CGxFont_BindFaceAndCommitSlot(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  SStr_PrintfVaStack(param_1 + 0x74,0x104,&DAT_0082e280,param_2);
  *(undefined4 *)(param_1 + 0x184) = param_4;
  CGxFont_Release70AndGlyphCache();
  *(undefined4 *)(param_1 + 0x180) = param_3;
  if (*(int *)(param_1 + 0x70) != 0) {
    RefObj_ReleaseClear28OrSErr57();
  }
  iVar1 = HFACE_find_or_insert();
  *(int *)(param_1 + 0x70) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  CGxFont_CommitScaledSlotOrFail();
  return;
}

