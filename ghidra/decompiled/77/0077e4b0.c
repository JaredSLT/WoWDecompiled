
void __fastcall CSimpleEditBox_SubobjectCall70910ThenV14(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x24) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x14;
  }
  CSimpleFont_MergeStyleInto(iVar1,*(undefined4 *)(param_1 + 8));
  (**(code **)(*(int *)(param_1 + -0x24) + 0x14))();
  return;
}

