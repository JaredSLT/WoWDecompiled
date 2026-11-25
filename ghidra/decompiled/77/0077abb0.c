
void __fastcall CSimpleEditBox_SyncImeConversionMode(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3d0);
  uVar1 = OsIme_OpenConversionLang();
  switch(uVar1) {
  case 0:
    iVar2 = 0;
    break;
  case 1:
    iVar2 = 3;
    break;
  case 2:
    iVar2 = 1;
    break;
  case 3:
    iVar2 = 2;
  }
  if (iVar2 != *(int *)(param_1 + 0x3d0)) {
    *(int *)(param_1 + 0x3d0) = iVar2;
    if (*(int *)(param_1 + 0x430) != 0) {
      uVar1 = CSimpleEditBox_GetInputLanguageName();
      thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x430,&DAT_0082e280,uVar1);
    }
  }
  return;
}

