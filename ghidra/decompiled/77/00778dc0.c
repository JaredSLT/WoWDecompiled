
void __thiscall CSimpleButton_SetButtonText(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x338) == 0) {
      iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = CSimpleFontString_Construct(param_1,2,1);
      }
      CSimpleButton_SetTextFontString(uVar2);
    }
    CSimpleFontString_SetText(param_2,1);
  }
  return;
}

