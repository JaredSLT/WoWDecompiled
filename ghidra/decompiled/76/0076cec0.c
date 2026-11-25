
void __thiscall CSimpleFrame_SetModelAnim320(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      uVar2 = M2Model_GetHeaderDword124();
      if (param_2 < uVar2) {
        uVar3 = M2Model_GetElementField80(param_2);
        CSimpleFrame_SwapRef31c(uVar3);
        return;
      }
      CSimpleFrame_SwapRef31c(0);
      return;
    }
  }
  *(uint *)(param_1 + 800) = param_2;
  return;
}

